// Ejercicio: Validar entrada con bucle do-while
// Este programa valida que el usuario ingrese un número positivo.

#include <iostream>

int main() {
    int numero;

    do {
        std::cout << "Ingrese un número positivo: ";
        std::cin >> numero;

        if (numero < 0) {
            std::cout << "El número no es positivo. Intente nuevamente." << std::endl;
        }
    } while (numero < 0);

    std::cout << "Número válido ingresado: " << numero << std::endl;

    return 0;
}