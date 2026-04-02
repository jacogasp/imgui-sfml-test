#include "imgui-SFML.h"
#include "imgui.h"

#include <SFML/Graphics.hpp>

int main()
{
  sf::RenderWindow window(sf::VideoMode({640, 480}), "ImGui + SFML = <3");
  window.setFramerateLimit(60);

  if (!ImGui::SFML::Init(window, true)) {
    return -1;
  }

  sf::CircleShape shape(50.f);
  shape.setFillColor(sf::Color::Green);

  sf::Clock deltaClock;
  while (window.isOpen()) {
    while (const auto event = window.pollEvent()) {
      ImGui::SFML::ProcessEvent(window, *event);

      if (event->is<sf::Event::Closed>()) {
        window.close();
      }
    }

    ImGui::SFML::Update(window, deltaClock.restart());

    ImGui::ShowDemoWindow();

    window.clear();
    window.draw(shape);
    ImGui::SFML::Render(window);
    window.display();
  }
  ImGui::SFML::Shutdown();
}
