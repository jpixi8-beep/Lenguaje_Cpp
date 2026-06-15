// Ejercicio: Imprimir figuras geométricas en una matriz
// Este programa imprime un triángulo dentro de una matriz.

#include <iostream>

int main() {
    int n;

    std::cout << "Ingrese el tamaño del triángulo: ";
    std::cin >> n;

    char matriz[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j <= i) {
                matriz[i][j] = '*';
            } else {
                matriz[i][j] = ' ';
            }
        }
    }

    std::cout << "Triángulo generado: " << std::endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << matriz[i][j];
        }
        std::cout << std::endl;
    }

    return 0;
}