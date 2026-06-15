// Ejercicio: Pasar matrices a funciones
// Este programa muestra cómo pasar matrices a funciones y modificar sus elementos.

#include <iostream>

void imprimirMatriz(int filas, int columnas, int matriz[][10]) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            std::cout << matriz[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void incrementarMatriz(int filas, int columnas, int matriz[][10]) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            matriz[i][j] += 1;
        }
    }
}

int main() {
    int filas = 2, columnas = 3;
    int matriz[2][10] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    std::cout << "Matriz original: " << std::endl;
    imprimirMatriz(filas, columnas, matriz);

    incrementarMatriz(filas, columnas, matriz);

    std::cout << "Matriz después de incrementar: " << std::endl;
    imprimirMatriz(filas, columnas, matriz);

    return 0;
}