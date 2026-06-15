// Ejercicio: Búsqueda de elementos en una matriz
// Este programa busca un elemento en una matriz y muestra su posición.

#include <iostream>

int main() {
    int filas, columnas, valor;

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

    std::cout << "Ingrese el valor a buscar: ";
    std::cin >> valor;

    bool encontrado = false;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            if (matriz[i][j] == valor) {
                std::cout << "Valor encontrado en la posición [" << i << "][" << j << "]." << std::endl;
                encontrado = true;
            }
        }
    }

    if (!encontrado) {
        std::cout << "Valor no encontrado en la matriz." << std::endl;
    }

    return 0;
}