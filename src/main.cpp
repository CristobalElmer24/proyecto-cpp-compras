#include <iostream>
#include "Producto.h"
#include "Carrito.h"

int main() {
    Carrito carrito;

    Producto p1("Laptop", 1200, 1);
    Producto p2("Mouse", 50, 2);

    carrito.agregarProducto(p1);
    carrito.agregarProducto(p2);

    std::cout << "Total de la compra: " << carrito.calcularTotal() << std::endl;

    return 0;
}