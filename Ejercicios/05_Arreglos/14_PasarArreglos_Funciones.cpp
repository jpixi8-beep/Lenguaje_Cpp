// Ejercicio: Pasar arreglos a funciones
// Este programa muestra cómo pasar arreglos a funciones y modificar sus elementos.

#include <iostream>

void imprimirArreglo(int arr[], int tamano) {
    for (int i = 0; i < tamano; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

void incrementarElementos(int arr[], int tamano) {
    for (int i = 0; i < tamano; i++) {
        arr[i] += 1;
    }
}

int main() {
    int numeros[5] = {1, 2, 3, 4, 5};

    std::cout << "Arreglo original: ";
    imprimirArreglo(numeros, 5);

    incrementarElementos(numeros, 5);

    std::cout << "Arreglo después de incrementar: ";
    imprimirArreglo(numeros, 5);

    return 0;
}