cmake_minimum_required(VERSION 3.18 FATAL_ERROR)

# Name your project
project(robot_hal)

# Enforce Modern C++17 Standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Tell CMake to look for OS-level threading libraries
find_package(Threads REQUIRED)

# Tell the compiler where to find your .h files
include_directories(include)

# Stitch the entry point and the implementations into one executable
add_executable(rover_hal 
    src/main.cpp 
    src/Actuators.cpp 
    src/Chassis.cpp
)

# Link the threading library to your executable
target_link_libraries(rover_hal Threads::Threads)