cmake_minimum_required(VERSION 3.16)
project(CMPE242_First_Project LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCE_FILES
        LinkedList.cpp
        LinkedList.h
        "DualList Ops Console/main.cpp"
)

add_executable(CMPE242_First_Project ${SOURCE_FILES})

target_include_directories(CMPE242_First_Project PRIVATE
        ${CMAKE_SOURCE_DIR}
)

add_compile_options(-fdiagnostics-color=never)
