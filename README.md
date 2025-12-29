# Hello CLI - A Simple C++ CMake Project

A minimal cross-platform C++ command line application built with CMake.

## Prerequisites

### Windows
- **Visual Studio 2022** (Community edition is free) with "Desktop development with C++" workload
- **CMake** (usually included with Visual Studio, or download from https://cmake.org)

### macOS
- **Xcode Command Line Tools**: `xcode-select --install`
- **CMake**: `brew install cmake`

### Linux
- **GCC**: `sudo apt install build-essential`
- **CMake**: `sudo apt install cmake`

## How to Build

### Quick Start (Windows with Visual Studio)

Open **Developer Command Prompt for VS 2022** (or Developer PowerShell), then:

```bash
# 1. Configure the project (creates build files)
cmake --preset windows-msvc

# 2. Build the executable
cmake --build build --config Debug

# 3. Run it!
.\build\Debug\hello_cli.exe
.\build\Debug\hello_cli.exe hello world
```

### Alternative: Manual CMake Commands

```bash
# Create a build directory
mkdir build
cd build

# Configure (generates build files)
cmake ..

# Build
cmake --build .

# Run (location varies by platform/generator)
# Windows MSVC: Debug\hello_cli.exe
# Windows Ninja/Make: hello_cli.exe
# macOS/Linux: ./hello_cli
```

## Project Structure

```
hello_cli_cpp/
├── CMakeLists.txt      # Build configuration (the "recipe")
├── CMakePresets.json   # Pre-configured build settings
├── README.md           # This file
├── src/
│   └── main.cpp        # Your C++ source code
└── build/              # Generated build files (not in git)
```

## Understanding CMake

### What is CMake?
CMake is a **build system generator**. It doesn't compile your code directly - instead, it creates the files needed by actual build tools:
- On Windows: Visual Studio project files (.sln, .vcxproj)
- On macOS: Xcode projects or Makefiles
- On Linux: Makefiles

### The CMake Workflow

```
┌─────────────────┐     ┌──────────────────┐     ┌─────────────┐
│ CMakeLists.txt  │ --> │  cmake configure │ --> │ Build files │
│ (your config)   │     │  (cmake ..)      │     │ (.sln, etc) │
└─────────────────┘     └──────────────────┘     └─────────────┘
                                                        │
                                                        v
┌─────────────────┐     ┌──────────────────┐     ┌─────────────┐
│  hello_cli.exe  │ <-- │  cmake --build   │ <-- │  Compiler   │
│  (your program) │     │  (builds code)   │     │  (MSVC/GCC) │
└─────────────────┘     └──────────────────┘     └─────────────┘
```

### Key CMake Commands

| Command | What it does |
|---------|--------------|
| `cmake -S . -B build` | Configure: read CMakeLists.txt, generate build files in `build/` |
| `cmake --build build` | Build: compile the code using generated build files |
| `cmake --preset <name>` | Configure using a preset from CMakePresets.json |
| `cmake --build build --config Release` | Build in Release mode (optimized) |

## Next Steps

- Add more source files to `add_executable()` in CMakeLists.txt
- Add a library with `add_library()`
- Use external packages with `find_package()`


