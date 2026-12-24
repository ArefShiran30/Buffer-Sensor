cmake_minimum_required(VERSION 3.20)

project(P1_main)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Main application
add_executable(P1_main
        main.cpp
        SensorBuffer.cpp
        SensorBuffer.h
)

# GoogleTest
enable_testing()

find_package(GTest REQUIRED)

add_executable(SensorBufferTests
        SensorBufferTest.cpp
        SensorBuffer.cpp
)

target_link_libraries(SensorBufferTests
        PRIVATE
        GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(SensorBufferTests)