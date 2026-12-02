#include <iostream>
#include "Demos.h"
#include "aritmetica.h"
#include "types.h"
using namespace std;

// Implementacion
void DemoFuncionesMatematicas(){
    T1 x = 10;
    T1 y = 3;

    cout << "SumaF: " << suma(x, y) << endl;
    cout << "RestaF: " << resta(x, y) << endl;
    cout << "MultiplicaciónF: " << multiplicacion(x, y) << endl;
    cout << "DivisiónF: " << division(x, y) << endl;
    cout << "MóduloF: " << modulo(x, y) << endl;
    cout << "Negativo: "<< neg(x)<<endl;

    T2 a = -5;
    T2 b = 2;
    cout << "SumaQ: " << suma(a, b) << endl;

    TS str1 = "Hola, ";
    TS str2 = "Mundo!";
    cout << "SumaS: " << suma(str1, str2) << endl;
}
void DemoVectores() {
    const int tam = 10;
    T1 vec[tam] = {3, 7, 8};
    print(vec, tam, cout);

    T2 v2[5] = {3, 14, 8, 9};
    print(v2, 5, cout);
}