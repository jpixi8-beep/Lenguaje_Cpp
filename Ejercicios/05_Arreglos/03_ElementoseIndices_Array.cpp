// Ejercicio: Elementos e índices de un arreglo
// Este programa muestra los elementos de un arreglo junto con sus índices.

#include <iostream>

int main() {
    int numeros[5] = {5, 10, 15, 20, 25};

    std::cout << "Índice\tElemento" << std::endl;
    for (int i = 0; i < 5; i++) {
        std::cout << i << "\t" << numeros[i] << std::endl;
    }

    return 0;
}