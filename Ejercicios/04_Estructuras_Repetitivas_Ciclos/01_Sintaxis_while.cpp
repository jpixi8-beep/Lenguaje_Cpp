// Ejercicio: Sintaxis del bucle while
// Este programa muestra cómo utilizar un bucle while para imprimir los números del 1 al 10.

#include <iostream>

int main() {
    int i = 1; // Inicialización

    while (i <= 10) { // Condición
        std::cout << i << std::endl; // Acción
        i++; // Incremento
    }

    return 0;
}