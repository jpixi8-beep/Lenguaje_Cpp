// Ejercicio: Números primos con bucle for
// Este programa imprime todos los números primos entre 1 y un número ingresado por el usuario.

#include <iostream>

int main() {
    int limite;

    std::cout << "Ingrese el límite superior: ";
    std::cin >> limite;

    for (int num = 2; num <= limite; num++) {
        bool esPrimo = true;

        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                esPrimo = false;
                break;
            }
        }

        if (esPrimo) {
            std::cout << num << " ";
        }
    }

    std::cout << std::endl;
    return 0;
}