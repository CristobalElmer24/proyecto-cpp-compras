#include "Carrito.h"

void Carrito::agregarProducto(Producto p) {
    productos.push_back(p);
}

double Carrito::calcularTotal() {
    double total = 0;

    for (int i = 0; i < productos.size(); i++) {
        total += productos[i].calcularSubtotal();
    }

    // Descuento si supera 100
    if (total > 100) {
        total = total * 0.9;
    }

    return total;
}