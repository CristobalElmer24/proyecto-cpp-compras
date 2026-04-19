cmake_minimum_required(VERSION 3.10)
project(Estructura_final_ProyectoCompra)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_FLAGS "--coverage")

include_directories(src)

add_executable(main 
    src/main.cpp 
    src/Producto.cpp 
    src/Carrito.cpp
)

add_executable(test 
    tests/test_main.cpp 
    src/Producto.cpp
)