cmake_minimum_required(VERSION 4.0)
project(1_7)

set(CMAKE_CXX_STANDARD 20)

add_executable(1_7 main.cpp
        LongLong.h
        LongLong.cpp
        Fraction.cpp
        Fraction.h
        Calculator.h
        Calculator.cpp)
