#ifndef MATRIZ_H
#define MATRIZ_H

#include <iostream>
#include <cstdlib>
#include <stdexcept>
#include "../Interfaz/Interfaz.h"
class Matriz {
private:
    int** matriz;
    int filas, columnas;
public:
    Matriz(int f, int c);
    ~Matriz();
    void reservarMemoria(int f, int c);
    void liberarEspacio();
    void ingresar();
    void imprimir();
    void encerar();
    int getFilas() const;
    int getColumnas() const;
    int** getMatriz();

    // Operadores sobrecargados
    Matriz operator+(const Matriz& otra);
    Matriz operator*(const Matriz& otra);
};

#endif
