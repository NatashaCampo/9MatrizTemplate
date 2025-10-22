#include "matriz.h"
#include <cstdlib>
using namespace std;


Matriz::Matriz(int f, int c) : filas(f), columnas(c), matriz(nullptr) {
    reservarMemoria(f, c);
}

Matriz::~Matriz() {
    liberarEspacio();
}

void Matriz::reservarMemoria(int f, int c) {
    filas = f; columnas = c;
    matriz = (int**)malloc(filas * sizeof(int*));
    for (int i = 0; i < filas; ++i) {
        matriz[i] = (int*)malloc(columnas * sizeof(int));
    }
}

void Matriz::liberarEspacio() {
    if (matriz != nullptr) {
        for (int i = 0; i < filas; ++i) {
            free(matriz[i]);
        }
        free(matriz);
        matriz = nullptr;
    }
}

void Matriz::ingresar() {
    std::cout << "Ingrese " << filas*columnas << " elementos: ";
    for (int i = 0; i < filas; ++i)
        for (int j = 0; j < columnas; ++j)
            std::cin >> matriz[i][j];
}

void Matriz::imprimir() {
    for (int i = 0; i < filas; ++i) {
        for (int j = 0; j < columnas; ++j)
            std::cout << matriz[i][j] << " ";
        std::cout << std::endl;
    }
}

void Matriz::encerar() {
    for (int i = 0; i < filas; ++i)
        for (int j = 0; j < columnas; ++j)
            matriz[i][j] = 0;
}

int Matriz::getFilas() const { return filas; }
int Matriz::getColumnas() const { return columnas; }
int** Matriz::getMatriz() { return matriz; }

Matriz Matriz::operator+(const Matriz& otra) {
    Matriz resultado(filas, columnas);
    for (int i = 0; i < filas; ++i)
        for (int j = 0; j < columnas; ++j)
            resultado.matriz[i][j] = matriz[i][j] + otra.matriz[i][j];
    return resultado;
}

Matriz Matriz::operator*(const Matriz& otra) {
    Matriz resultado(filas, otra.columnas);
    resultado.encerar();
    for (int i = 0; i < filas; ++i)
        for (int j = 0; j < otra.columnas; ++j)
            for (int k = 0; k < columnas; ++k)
                resultado.matriz[i][j] += matriz[i][k] * otra.matriz[k][j];
    return resultado;
}
