// Ejercicio: Uso de memoria dinámica con arreglos
// Este programa muestra cómo usar memoria dinámica para trabajar con arreglos.

#include <iostream>

int main() {
    int tamano;

    std::cout << "Ingrese el tamaño del arreglo: ";
    std::cin >> tamano;

    int* arreglo = new int[tamano]; // Asignación dinámica de memoria

    std::cout << "Ingrese los elementos del arreglo: " << std::endl;
    for (int i = 0; i < tamano; i++) {
        std::cout << "Elemento " << i + 1 << ": ";
        std::cin >> arreglo[i];
    }

    std::cout << "Elementos ingresados: ";
    for (int i = 0; i < tamano; i++) {
        std::cout << arreglo[i] << " ";
    }
    std::cout << std::endl;

    delete[] arreglo; // Liberar memoria dinámica

    return 0;
}