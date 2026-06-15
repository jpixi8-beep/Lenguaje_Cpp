// Ejercicio: Transposición de una matriz
// Este programa calcula la transpuesta de una matriz ingresada por el usuario.

#include <iostream>

int main() {
    int filas, columnas;

    std::cout << "Ingrese el número de filas: ";
    std::cin >> filas;
    std::cout << "Ingrese el número de columnas: ";
    std::cin >> columnas;

    int matriz[filas][columnas], transpuesta[columnas][filas];

    std::cout << "Ingrese los elementos de la matriz: " << std::endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            std::cout << "Elemento [" << i << "][" << j << "]: ";
            std::cin >> matriz[i][j];
        }
    }

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            transpuesta[j][i] = matriz[i][j];
        }
    }

    std::cout << "Matriz transpuesta: " << std::endl;
    for (int i = 0; i < columnas; i++) {
        for (int j = 0; j < filas; j++) {
            std::cout << transpuesta[i][j] << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}