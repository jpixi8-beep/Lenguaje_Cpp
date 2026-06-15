// Ejercicio: Ordenamiento de arreglos
// Este programa muestra diferentes formas de ordenar un arreglo.

#include <iostream>
#include <algorithm>

int main() {
    int numeros[5] = {50, 20, 40, 10, 30};

    // Ordenar de menor a mayor con sort
    std::sort(std::begin(numeros), std::end(numeros));
    std::cout << "Ordenado de menor a mayor: ";
    for (int n : numeros) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    // Ordenar de mayor a menor
    std::sort(std::begin(numeros), std::end(numeros), std::greater<int>());
    std::cout << "Ordenado de mayor a menor: ";
    for (int n : numeros) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    return 0;
}