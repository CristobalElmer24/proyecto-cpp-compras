#ifndef PRODUCTO_H
#define PRODUCTO_H

#include <string>

class Producto {
public:
    std::string nombre;
    double precio;
    int cantidad;

    Producto(std::string nombre, double precio, int cantidad);

    double calcularSubtotal();
};

#endif