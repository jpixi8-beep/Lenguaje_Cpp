// Ejercicio: Suma de valores en un arreglo
// Este programa calcula la suma de los elementos de un arreglo.

#include <iostream>

int main() {
    int numeros[5] = {1, 2, 3, 4, 5};
    int suma = 0;

    for (int i = 0; i < 5; i++) {
        suma += numeros[i];
    }

    std::cout << "La suma de los elementos es: " << suma << std::endl;

    return 0;
}