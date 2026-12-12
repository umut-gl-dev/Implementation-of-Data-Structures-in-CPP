cmake_minimum_required(VERSION 4.4)
project(Implementation_of_Data_Structures_in_CPP)

set(CMAKE_CXX_STANDARD 14)

include_directories(${PROJECT_SOURCE_DIR})

add_executable(Implementation_of_Data_Structures_in_CPP
        main.cpp
        include/vector.tpp
        include/vector.h
        include/list.h)
