cmake_minimum_required(VERSION 3.10)
project(laplace_solver LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(laplace
    src/main.cpp
    src/grid.cpp
    src/jacobi.cpp
    src/gauss_seidel.cpp
)
