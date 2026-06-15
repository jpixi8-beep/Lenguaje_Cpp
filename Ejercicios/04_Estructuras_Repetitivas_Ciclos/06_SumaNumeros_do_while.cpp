// Ejercicio: Suma de números con bucle do-while
// Este programa suma números ingresados por el usuario hasta que se ingrese un número negativo.

#include <iostream>

int main() {
    int numero, suma = 0;

    do {
        std::cout << "Ingrese un número (negativo para terminar): ";
        std::cin >> numero;

        if (numero >= 0) {
            suma += numero;
        }
    } while (numero >= 0);

    std::cout << "La suma total es: " << suma << std::endl;

    return 0;
}