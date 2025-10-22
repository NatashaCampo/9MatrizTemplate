/***********************************************************************
 * Module:  Matriz3.h
 * Author:  User
 * Modified: martes, 21 de octubre de 2025 20:28:00
 * Purpose: Declaration of the class Matriz3
 ***********************************************************************/

#ifndef MATRIZ3_H
#define MATRIZ3_H

class Matriz3 {
private:
    int*** matriz;
    int x, y, z;

public:
    Matriz3(int x = 3, int y = 3, int z = 3);
    ~Matriz3();
    int*** getMatriz() { return matriz; }
    void setMatriz(int*** nueva) { matriz = nueva; }
};

#endif
