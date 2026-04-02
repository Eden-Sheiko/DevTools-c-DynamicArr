cmake_minimum_required(VERSION 3.22)
project(dynamic_array C)

set(CMAKE_C_STANDARD 11)

add_executable(dynamic_array main.c
        Dynamic.h
        Dynamic.c)
