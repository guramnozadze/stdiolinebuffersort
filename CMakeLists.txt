cmake_minimum_required(VERSION 4.0)
project(stdiolinesort C)

set(CMAKE_C_STANDARD 11)

add_executable(stdiolinesort main.c
        allocbuf.c
        allocbuf.h)
