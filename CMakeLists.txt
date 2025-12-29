# CMakeLists.txt - The main build configuration file for CMake
#
# CMake reads this file to understand how to build your project.
# Think of it as a recipe that tells CMake what to compile and how.

# ============================================================================
# STEP 1: Set the minimum CMake version required
# ============================================================================
# This ensures anyone building your project has a compatible CMake version.
# Version 3.15+ is widely available and has good modern features.
cmake_minimum_required(VERSION 3.15)

# ============================================================================
# STEP 2: Define your project
# ============================================================================
# project() sets up the project name, version, and languages used.
# - NAME: "hello_cli" - this becomes available as ${PROJECT_NAME}
# - VERSION: follows semantic versioning (major.minor.patch)
# - LANGUAGES: CXX means C++ (C would be for plain C)
project(hello_cli 
    VERSION 1.0.0
    LANGUAGES CXX
)

# ============================================================================
# STEP 3: Set C++ standard
# ============================================================================
# CMAKE_CXX_STANDARD: Which C++ version to use (17 is modern and well-supported)
# CMAKE_CXX_STANDARD_REQUIRED: Fail if the compiler doesn't support this standard
# CMAKE_CXX_EXTENSIONS: OFF means use standard C++, not compiler-specific extensions
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# ============================================================================
# STEP 4: Create the executable
# ============================================================================
# add_executable() tells CMake to build an executable program.
# - First argument: name of the executable (hello_cli.exe on Windows)
# - Remaining arguments: source files to compile
add_executable(${PROJECT_NAME}
    src/main.cpp
)

# ============================================================================
# OPTIONAL: Print some info during configuration (helpful for learning!)
# ============================================================================
message(STATUS "")
message(STATUS "=== ${PROJECT_NAME} v${PROJECT_VERSION} ===")
message(STATUS "C++ Standard: ${CMAKE_CXX_STANDARD}")
message(STATUS "Build Type: ${CMAKE_BUILD_TYPE}")
message(STATUS "Compiler: ${CMAKE_CXX_COMPILER_ID} ${CMAKE_CXX_COMPILER_VERSION}")
message(STATUS "")


