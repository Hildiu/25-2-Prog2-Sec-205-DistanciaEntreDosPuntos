cmake_minimum_required(VERSION 3.29)
project(DosPuntos)

set(CMAKE_CXX_STANDARD 26)

add_executable(DosPuntos main.cpp
        CPunto.cpp
        CPunto.h)
