#include "Controlador3D.h"

void Controlador3D::ejecutar() {
    Vista3D vista;
    int x, y, z;

    vista.mostrarMensaje("Ingrese dimensiones (x, y, z): ");
    cin >> x >> y >> z;

    Matriz3 A(x, y, z);
    Matriz3 B(x, y, z);

    vista.mostrarMensaje("\n--- Ingreso de matriz A ---\n");
    A.ingresar();

    vista.mostrarMensaje("\n--- Ingreso de matriz B ---\n");
    B.ingresar();

    vista.mostrarMensaje("\nMatriz A:\n");
    A.imprimir();

    vista.mostrarMensaje("\nMatriz B:\n");
    B.imprimir();

    Matriz3 suma = A + B;
    Matriz3 producto = A * B;

    vista.mostrarMensaje("\nSuma de A + B:\n");
    suma.imprimir();

    vista.mostrarMensaje("\nProducto elemento a elemento (A * B):\n");
    producto.imprimir();
}
