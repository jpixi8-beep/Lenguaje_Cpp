// Ejercicio: Encontrar el mayor elemento de un arreglo
// Este programa encuentra el mayor elemento en un arreglo de enteros.

#include <iostream>

int main() {
    int numeros[5] = {12, 45, 7, 89, 23};
    int mayor = numeros[0];

    for (int i = 1; i < 5; i++) {
        if (numeros[i] > mayor) {
            mayor = numeros[i];
        }
    }

    std::cout << "El mayor elemento es: " << mayor << std::endl;

    return 0;
}