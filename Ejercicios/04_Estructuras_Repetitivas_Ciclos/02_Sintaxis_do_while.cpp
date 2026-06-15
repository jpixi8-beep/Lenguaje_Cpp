// Ejercicio: Sintaxis del bucle do-while
// Este programa muestra cómo utilizar un bucle do-while para imprimir los números del 1 al 10.

#include <iostream>

int main() {
    int i = 1; // Inicialización

    do {
        std::cout << i << std::endl; // Acción
        i++; // Incremento
    } while (i <= 10); // Condición

    return 0;
}