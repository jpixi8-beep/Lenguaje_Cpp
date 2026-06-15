// Ejercicio: Juego sencillo con matrices
// Este programa implementa un juego de "busca el tesoro" usando una matriz.

#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    const int filas = 5, columnas = 5;
    char matriz[filas][columnas];
    int tesoroFila, tesoroColumna;

    std::srand(std::time(0));
    tesoroFila = std::rand() % filas;
    tesoroColumna = std::rand() % columnas;

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            matriz[i][j] = '-';
        }
    }

    int intentoFila, intentoColumna;
    bool encontrado = false;

    while (!encontrado) {
        std::cout << "Ingrese la fila (0-" << filas - 1 << "): ";
        std::cin >> intentoFila;
        std::cout << "Ingrese la columna (0-" << columnas - 1 << "): ";
        std::cin >> intentoColumna;

        if (intentoFila == tesoroFila && intentoColumna == tesoroColumna) {
            std::cout << "¡Encontraste el tesoro!" << std::endl;
            encontrado = true;
        } else {
            std::cout << "No está aquí. Intenta de nuevo." << std::endl;
            matriz[intentoFila][intentoColumna] = 'X';
        }

        std::cout << "Estado del tablero: " << std::endl;
        for (int i = 0; i < filas; i++) {
            for (int j = 0; j < columnas; j++) {
                std::cout << matriz[i][j] << " ";
            }
            std::cout << std::endl;
        }
    }

    return 0;
}