# CMake configuration for the SpacecraftFlightSoftware project
cmake_minimum_required(VERSION 3.20)
project(SpacecraftFlightSoftware LANGUAGES CXX)

# Enable testing for the project
enable_testing()

# Set the C++ standard and related options
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Add the core library and the simulation executable
add_library(flight_core STATIC src/flight_computer.cpp)
target_include_directories(flight_core PUBLIC include)

add_executable(flight_sim app/main.cpp)
target_link_libraries(flight_sim PRIVATE flight_core)

# Add the test executable
add_executable(test_initial_mode tests/test_initial_mode.cpp)
target_link_libraries(test_initial_mode PRIVATE flight_core)

# Register the test with CTest
add_test(NAME test_initial_mode COMMAND test_initial_mode)

# Add the test executable
add_executable(test_initialization tests/test_initialization.cpp)
target_link_libraries(test_initialization PRIVATE flight_core)

# Register the test with CTest
add_test(NAME test_initialization COMMAND test_initialization)