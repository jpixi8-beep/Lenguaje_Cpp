// Ejercicio: Comparar dos matrices
// Este programa compara dos matrices para verificar si son iguales.

#include <iostream>

int main() {
    int filas, columnas;

    std::cout << "Ingrese el número de filas: ";
    std::cin >> filas;
    std::cout << "Ingrese el número de columnas: ";
    std::cin >> columnas;

    int matriz1[filas][columnas], matriz2[filas][columnas];
    bool sonIguales = true;

    std::cout << "Ingrese los elementos de la primera matriz: " << std::endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            std::cout << "Elemento [" << i << "][" << j << "]: ";
            std::cin >> matriz1[i][j];
        }
    }

    std::cout << "Ingrese los elementos de la segunda matriz: " << std::endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            std::cout << "Elemento [" << i << "][" << j << "]: ";
            std::cin >> matriz2[i][j];
        }
    }

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            if (matriz1[i][j] != matriz2[i][j]) {
                sonIguales = false;
                break;
            }
        }
    }

    if (sonIguales) {
        std::cout << "Las matrices son iguales." << std::endl;
    } else {
        std::cout << "Las matrices no son iguales." << std::endl;
    }

    return 0;
}