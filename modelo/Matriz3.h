#ifndef MATRIZ3_H
#define MATRIZ3_H

#include <iostream>
using namespace std;

class Matriz3 {
private:
    int x, y, z;
    int*** matriz;

public:
    Matriz3(int x_, int y_, int z_);
    ~Matriz3();

    void reservarMemoria();
    void liberarEspacio();
    void encerar();
    void ingresar();
    void imprimir() const;

    Matriz3 operator+(const Matriz3& otra) const;
    Matriz3 operator*(const Matriz3& otra) const;

    int*** getMatriz() const { return matriz; }
    int getX() const { return x; }
    int getY() const { return y; }
    int getZ() const { return z; }
};

#endif


