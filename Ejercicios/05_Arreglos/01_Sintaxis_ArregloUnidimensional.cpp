// Ejercicio: Sintaxis de un arreglo unidimensional
// Este programa muestra cómo declarar, inicializar y recorrer un arreglo unidimensional.

#include <iostream>

int main() {
    int numeros[5] = {1, 2, 3, 4, 5}; // Declaración e inicialización

    std::cout << "Elementos del arreglo: ";
    for (int i = 0; i < 5; i++) {
        std::cout << numeros[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}