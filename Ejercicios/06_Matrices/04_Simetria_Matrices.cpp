// Ejercicio: Verificar simetría de una matriz
// Este programa verifica si una matriz cuadrada es simétrica.

#include <iostream>

int main() {
    int n;

    std::cout << "Ingrese el tamaño de la matriz cuadrada: ";
    std::cin >> n;

    int matriz[n][n];
    bool esSimetrica = true;

    std::cout << "Ingrese los elementos de la matriz: " << std::endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << "Elemento [" << i << "][" << j << "]: ";
            std::cin >> matriz[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (matriz[i][j] != matriz[j][i]) {
                esSimetrica = false;
                break;
            }
        }
    }

    if (esSimetrica) {
        std::cout << "La matriz es simétrica." << std::endl;
    } else {
        std::cout << "La matriz no es simétrica." << std::endl;
    }

    return 0;
}