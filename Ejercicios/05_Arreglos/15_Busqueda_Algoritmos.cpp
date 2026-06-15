// Ejercicio: Algoritmos de búsqueda con arreglos
// Este programa implementa la búsqueda lineal y binaria en un arreglo.

#include <iostream>
#include <algorithm>

bool busquedaLineal(int arr[], int tamano, int valor) {
    for (int i = 0; i < tamano; i++) {
        if (arr[i] == valor) {
            return true;
        }
    }
    return false;
}

bool busquedaBinaria(int arr[], int tamano, int valor) {
    std::sort(arr, arr + tamano); // Ordenar el arreglo para búsqueda binaria
    return std::binary_search(arr, arr + tamano, valor);
}

int main() {
    int numeros[5] = {30, 10, 50, 20, 40};
    int valor;

    std::cout << "Ingrese el valor a buscar: ";
    std::cin >> valor;

    std::cout << "Búsqueda lineal: " << (busquedaLineal(numeros, 5, valor) ? "Encontrado" : "No encontrado") << std::endl;
    std::cout << "Búsqueda binaria: " << (busquedaBinaria(numeros, 5, valor) ? "Encontrado" : "No encontrado") << std::endl;

    return 0;
}