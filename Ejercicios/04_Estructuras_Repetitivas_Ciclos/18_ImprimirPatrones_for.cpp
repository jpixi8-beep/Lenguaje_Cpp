// Ejercicio: Imprimir patrones con bucle for
// Este programa imprime un patrón de asteriscos en forma de triángulo.

#include <iostream>

int main() {
    int filas;

    std::cout << "Ingrese el número de filas para el patrón: ";
    std::cin >> filas;

    for (int i = 1; i <= filas; i++) {
        for (int j = 1; j <= i; j++) {
            std::cout << "*";
        }
        std::cout << std::endl;
    }

    return 0;
}