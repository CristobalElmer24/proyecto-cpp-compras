#include "Producto.h"

Producto::Producto(std::string nombre, double precio, int cantidad) {
    this->nombre = nombre;
    this->precio = precio;
    this->cantidad = cantidad;
}

double Producto::calcularSubtotal() {
    return precio * cantidad;
}