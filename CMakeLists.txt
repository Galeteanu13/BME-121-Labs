cmake_minimum_required(VERSION 4.4)
project(BME121_Projects)

set(CMAKE_CXX_STANDARD 14)


add_executable(
        BME121_Projects
        "Tick Tac Toe/main.cpp"
        "Lab 2/lab02021.cpp"
        "Lab 2/lab0202.cpp"
        "Lab 4/wdhms.cpp"
        "Lab 4/wind.cpp"
        "Lab 5/square.cpp"
        "Lab 5/factorial.cpp"
        Fibonacci/Fibonacci.cpp
        Fibonacci/derivitive.cpp
        Fibonacci/thing.cpp
        Fibonacci/testPI.cpp
        "Lab 7/quadratic.cpp"
        "Lab 7/triangle.cpp"
        "Lab 7/bisection.cpp"
        "Lab 8/coord.h"
        "Lab 8/gps.cpp"
        "Lab 8/coord.cpp"
)
