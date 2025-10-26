#include "Matriz3.h"
#include <cstdlib> // malloc, free

Matriz3::Matriz3(int x_, int y_, int z_) : x(x_), y(y_), z(z_), matriz(nullptr) {
    reservarMemoria();
    encerar();
}

Matriz3::~Matriz3() {
    liberarEspacio();
}

void Matriz3::reservarMemoria() {
    matriz = (int***)malloc(x * sizeof(int**));
    for (int i = 0; i < x; i++) {
        matriz[i] = (int**)malloc(y * sizeof(int*));
        for (int j = 0; j < y; j++) {
            matriz[i][j] = (int*)malloc(z * sizeof(int));
        }
    }
}

void Matriz3::liberarEspacio() {
    if (matriz != nullptr) {
        for (int i = 0; i < x; i++) {
            for (int j = 0; j < y; j++) {
                free(matriz[i][j]);
            }
            free(matriz[i]);
        }
        free(matriz);
        matriz = nullptr;
    }
}

void Matriz3::encerar() {
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            // ✅ simulamos un “for-each” con aritmética de punteros
            for (int* p = matriz[i][j]; p < matriz[i][j] + z; ++p)
                *p = 0;
        }
    }
}

void Matriz3::ingresar() {
    std::cout << "Ingrese los valores (" << x * y * z << " en total):" << std::endl;
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            for (int* p = matriz[i][j]; p < matriz[i][j] + z; ++p) {
                std::cout << "[" << i << "][" << j << "][" << (p - matriz[i][j]) << "]: ";
                std::cin >> *p;
            }
        }
    }
}

void Matriz3::imprimir() const {
    for (int i = 0; i < x; i++) {
        std::cout << "Capa " << i << ":" << std::endl;
        for (int j = 0; j < y; j++) {
            for (int* p = matriz[i][j]; p < matriz[i][j] + z; ++p)
                std::cout << *p << " ";
            std::cout << std::endl;
        }
        std::cout << std::endl;
    }
}

Matriz3 Matriz3::operator+(const Matriz3& otra) const {
    Matriz3 resultado(x, y, z);
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            int* p1 = matriz[i][j];
            int* p2 = otra.getMatriz()[i][j];
            int* pr = resultado.getMatriz()[i][j];
            for (int k = 0; k < z; k++)
                *(pr + k) = *(p1 + k) + *(p2 + k);
        }
    }
    return resultado;
}

Matriz3 Matriz3::operator*(const Matriz3& otra) const {
    Matriz3 resultado(x, y, z);
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            int* p1 = matriz[i][j];
            int* p2 = otra.getMatriz()[i][j];
            int* pr = resultado.getMatriz()[i][j];
            for (int k = 0; k < z; k++)
                *(pr + k) = *(p1 + k) * *(p2 + k);
        }
    }
    return resultado;
}
