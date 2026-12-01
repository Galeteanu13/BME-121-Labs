cmake_minimum_required(VERSION 4.4)
project(bme_usedate)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)
include_directories(__MACOSX)

add_executable(bme_usedate
        date.cpp
        date.h
        usedate.cpp)
