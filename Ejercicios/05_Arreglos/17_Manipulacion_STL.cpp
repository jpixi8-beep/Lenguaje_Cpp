// Ejercicio: Manipulación de arreglos con STL
// Este programa muestra cómo usar funciones de la STL para manipular arreglos.
//Las funciones STL utilizadas incluyen std::accumulate para sumar elementos, std::max_element para encontrar el máximo y std::reverse para invertir el arreglo.

#include <iostream>
#include <algorithm>
#include <numeric>

int main() {
    int numeros[5] = {10, 20, 30, 40, 50};

    // Suma de todos los elementos
    int suma = std::accumulate(std::begin(numeros), std::end(numeros), 0);
    std::cout << "Suma de los elementos: " << suma << std::endl;

    // Encontrar el valor máximo
    int maximo = *std::max_element(std::begin(numeros), std::end(numeros));
    std::cout << "Elemento máximo: " << maximo << std::endl;

    // Revertir el arreglo
    std::reverse(std::begin(numeros), std::end(numeros));
    std::cout << "Arreglo invertido: ";
    for (int n : numeros) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    return 0;
}