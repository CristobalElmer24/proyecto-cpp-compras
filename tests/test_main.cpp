#include <cassert>
#include "../src/Producto.h"

int main() {
    Producto p("ProductoTest", 10, 3);

    assert(p.calcularSubtotal() == 30);

    return 0;
}