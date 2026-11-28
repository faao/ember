cmake_minimum_required(VERSION 3.28)
project(ember VERSION 0.0.1 LANGUAGES CXX)

# C++20, ISO mode (no GNU extensions), for every target in the repo
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Sanitizers: switched on by the debug presets, for every target
option(EMBER_SANITIZE "Build with AddressSanitizer + UndefinedBehaviorSanitizer" OFF)
if(EMBER_SANITIZE)
  add_compile_options(-fsanitize=address,undefined -fno-sanitize-recover=all -fno-omit-frame-pointer)
  add_link_options(-fsanitize=address,undefined)
endif()

include(cmake/warnings.cmake)

enable_testing()
add_subdirectory(apps/hello)
add_subdirectory(apps/drill)



