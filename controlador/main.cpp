#include "../modelo/matriz.h"

int main() {
    int f = 2, c = 2;
    Matriz A(f, c), B(f, c);

    std::cout << "Ingresar Matriz A: " << std::endl;
    A.ingresar();
    std::cout << "Ingresar Matriz B: " << std::endl;
    B.ingresar();

    Matriz suma = A + B;
    std::cout << "Suma:\n";
    suma.imprimir();

    Matriz mult = A * B;
    std::cout << "Multiplicación:\n";
    mult.imprimir();

    // Al salir del main, los destructores liberan memoria
    return 0;
}

