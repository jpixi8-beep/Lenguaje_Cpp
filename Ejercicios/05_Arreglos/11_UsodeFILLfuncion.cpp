// Ejercicio: Uso de std::fill
// Este programa muestra cómo usar la función std::fill
// para inicializar un arreglo.

#include <iostream>
#include <algorithm>

int main() {
    int numeros[10];

    std::fill(std::begin(numeros), std::end(numeros), 7);

    std::cout << "Arreglo inicializado con std::fill: ";
    for (int n : numeros) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    return 0;
}