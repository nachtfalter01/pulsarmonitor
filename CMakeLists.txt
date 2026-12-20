cmake_minimum_required(VERSION 3.20)
project(pulsar_battery_monitor VERSION 0.0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(PkgConfig REQUIRED)
pkg_check_modules(GTKMM_VARS REQUIRED IMPORTED_TARGET gtkmm-4.0)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug)
endif()

add_executable(pulsar_battery_monitor
    include/driver/device.hpp
    include/driver/pulsar.hpp
    include/driver/battery_service.hpp
    include/driver/poll.hpp
    include/display/widget.hpp
    src/driver/device.cpp
    src/driver/pulsar.cpp
    src/driver/battery_service.cpp
    src/driver/poll.cpp
    src/display/widget.cpp
    src/main.cpp
)

target_include_directories(pulsar_battery_monitor PRIVATE include)

target_link_libraries(pulsar_battery_monitor PRIVATE PkgConfig::GTKMM_VARS)

target_compile_options(pulsar_battery_monitor PRIVATE -Wall -Wextra -Wpedantic)
target_compile_options(pulsar_battery_monitor PRIVATE -fsanitize=address,undefined)
target_link_options(pulsar_battery_monitor PRIVATE -fsanitize=address,undefined)
