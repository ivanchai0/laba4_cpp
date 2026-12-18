cmake_minimum_required(VERSION 4.0)
project(laba4)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(laba4
        input.cc
        input.h
        main.cc
        point.cc
        point.h
        tasks.cc
        tasks.h)
