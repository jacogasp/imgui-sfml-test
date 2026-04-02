# C++ CMake template with Vcpkg

This project provides a bare-minimum setup to quickly bootstrap a CMake project
for C++ with Vcpkg and Doctest.

## Configure

Install vcpkg using the [official guide](https://github.com/microsoft/vcpkg) and
ensure that the `VCPKG_ROOT` environment variable is exported.

To configure the project run

```bash
cmake -S . -B build"
```

or

```bash
cmake -S . -B build -G "Ninja Multi-Config"
```

to enable multi configuration support.

## Build

To build all targets run

```bash
cmake --build build
```

or

```bash
cmake --build build --config Debug
```

to build for a specific configuration.

## Run targets

Run your executable by

```shell
./build/my_project_name
```

or

```shell
./build/Debug/my_project_name
```

### Tests

To run all tests, enter

```shell
./build/tests/all.t
```

or

```shell
./build/tests/Debug/all.t
```
