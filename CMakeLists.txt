cmake_minimum_required(VERSION 4.4)
project(P1_main)

set(CMAKE_CXX_STANDARD 20)

add_executable(P1_main main.cpp
        SensorBuffer.h
        SensorBuffer.cpp
        SensorBufferTest..cpp)
