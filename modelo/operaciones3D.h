#ifndef OPERACIONES3D_H
#define OPERACIONES3D_H

#include "Matriz3.h"

class Operaciones3D {
public:
    static void copiar(Matriz3& destino, const Matriz3& origen);
    static bool sonIguales(const Matriz3& a, const Matriz3& b);
};

#endif
