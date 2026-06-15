// Ejercicio: Algoritmos de ordenamiento con arreglos
// Este programa implementa el ordenamiento burbuja y el ordenamiento por selección.

#include <iostream>

void ordenamientoBurbuja(int arr[], int tamano) {
    for (int i = 0; i < tamano - 1; i++) {
        for (int j = 0; j < tamano - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                std::swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void ordenamientoSeleccion(int arr[], int tamano) {
    for (int i = 0; i < tamano - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < tamano; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        std::swap(arr[i], arr[minIndex]);
    }
}

void imprimirArreglo(int arr[], int tamano) {
    for (int i = 0; i < tamano; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    int numeros[5] = {64, 34, 25, 12, 22};

    std::cout << "Arreglo original: ";
    imprimirArreglo(numeros, 5);

    ordenamientoBurbuja(numeros, 5);
    std::cout << "Arreglo ordenado con burbuja: ";
    imprimirArreglo(numeros, 5);

    int numeros2[5] = {64, 34, 25, 12, 22};
    ordenamientoSeleccion(numeros2, 5);
    std::cout << "Arreglo ordenado con selección: ";
    imprimirArreglo(numeros2, 5);

    return 0;
}