// Ejercicio: Búsqueda de elementos en un arreglo
// Este programa muestra diferentes formas de buscar un valor en un arreglo.

#include <iostream>
#include <algorithm>

int main() {
    int numeros[5] = {10, 20, 30, 40, 50};
    int valor;

    std::cout << "Ingrese el valor a buscar: ";
    std::cin >> valor;

    // Búsqueda secuencial
    bool encontrado = false;
    for (int i = 0; i < 5; i++) {
        if (numeros[i] == valor) {
            encontrado = true;
            break;
        }
    }
    std::cout << "Búsqueda secuencial: " << (encontrado ? "Encontrado" : "No encontrado") << std::endl;

    // Búsqueda con std::find
    auto it = std::find(std::begin(numeros), std::end(numeros), valor);
    std::cout << "Búsqueda con std::find: " << (it != std::end(numeros) ? "Encontrado" : "No encontrado") << std::endl;

    return 0;
}