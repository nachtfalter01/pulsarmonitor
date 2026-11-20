cmake_minimum_required(VERSION 3.20)
project(cpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug)
endif()

add_executable(pulsar_battery_monitor
    include/driver/pulsar.hpp
    include/display/widget.hpp
    src/driver/pulsar.cpp
    src/display/widget.cpp
    src/main.cpp
)

target_include_directories(pulsar_battery_monitor PRIVATE include)

target_compile_options(pulsar_battery_monitor PRIVATE -Wall -Wextra -Wpedantic)
target_compile_options(pulsar_battery_monitor PRIVATE -fsanitize=address,undefined)
target_link_options(pulsar_battery_monitor PRIVATE -fsanitize=address,undefined)
