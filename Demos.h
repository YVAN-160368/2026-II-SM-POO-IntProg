#ifndef __DEMOS_H__
#define __DEMOS_H__

#include <iostream>
#include "types.h"
using namespace std;

// Declaracion del prototipo
void DemoFuncionesMatematicas();

template <typename T>
void print(T v[], size_t n, ostream &os) {
    for (size_t i = 0; i < n; i++) {
        os << v[i] << " ";
    }
    os << endl;
}

void DemoVectores();

#endif // __DEMOS_H__