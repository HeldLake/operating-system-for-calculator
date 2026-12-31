cmake_minimum_required(VERSION 4.3)
project(operating-system-for-calculator)

set(CMAKE_CXX_STANDARD 20)

add_executable(operating-system-for-calculator main.cpp
        art.cpp
        art.cpp
        physik.cpp
        mathe.cpp
        config.h
        tinyexpr.cpp
        tinyexpr.h
        tinyconnector.cpp)
