// Ejercicio: Ordenamiento de elementos en una matriz
// Este programa ordena los elementos de una matriz en orden ascendente.

#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int filas, columnas;

    std::cout << "Ingrese el número de filas: ";
    std::cin >> filas;
    std::cout << "Ingrese el número de columnas: ";
    std::cin >> columnas;

    int matriz[filas][columnas];
    std::vector<int> elementos;

    std::cout << "Ingrese los elementos de la matriz: " << std::endl;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            std::cout << "Elemento [" << i << "][" << j << "]: ";
            std::cin >> matriz[i][j];
            elementos.push_back(matriz[i][j]);
        }
    }

    std::sort(elementos.begin(), elementos.end());

    std::cout << "Matriz con elementos ordenados: " << std::endl;
    int index = 0;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            matriz[i][j] = elementos[index++];
            std::cout << matriz[i][j] << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}