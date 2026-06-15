// Ejercicio: Uso básico de matrices
// Este programa permite al usuario ingresar y mostrar los elementos de una matriz.

#include <iostream>

int main() {
    int filas, columnas;

    std::cout << "Ingrese el número de filas: ";
    std::cin >> filas;
    std::cout << "Ingrese el número de columnas: ";
    std::cin >> columnas;

    int matriz[filas][columnas];

    std::cout << "Ingrese los elementos de la matriz: " << std::endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            std::cout << "Elemento [" << i << "][" << j << "]: ";
            std::cin >> matriz[i][j];
        }
    }

    std::cout << "Matriz ingresada: " << std::endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            std::cout << matriz[i][j] << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}