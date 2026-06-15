// Ejercicio: Sintaxis básica de matrices
// Este programa muestra cómo declarar, inicializar y recorrer una matriz.

#include <iostream>

int main() {
    int matriz[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    std::cout << "Elementos de la matriz: " << std::endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            std::cout << matriz[i][j] << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}