// Ejercicio: Uso de arreglos con int y char
// Este programa muestra cómo trabajar con arreglos de enteros y caracteres.

#include <iostream>

int main() {
    int numeros[3] = {10, 20, 30};
    char letras[4] = {'A', 'B', 'C', 'D'};

    std::cout << "Arreglo de enteros: ";
    for (int i = 0; i < 3; i++) {
        std::cout << numeros[i] << " ";
    }
    std::cout << std::endl;

    std::cout << "Arreglo de caracteres: ";
    for (int i = 0; i < 4; i++) {
        std::cout << letras[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}