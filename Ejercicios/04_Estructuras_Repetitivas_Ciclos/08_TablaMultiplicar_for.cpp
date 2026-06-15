// Ejercicio: Tabla de multiplicar con bucle for
// Este programa genera la tabla de multiplicar de un número ingresado por el usuario.

#include <iostream>

int main() {
    int numero;

    std::cout << "Ingrese un número para generar su tabla de multiplicar: ";
    std::cin >> numero;

    for (int i = 1; i <= 10; i++) {
        std::cout << numero << " x " << i << " = " << numero * i << std::endl;
    }

    return 0;
}