// Ejercicio: Serie descendente con bucle while
// Este programa imprime una serie descendente desde un número inicial hasta un número final ingresados por el usuario.

#include <iostream>

int main() {
    int inicio, fin;

    std::cout << "Ingrese el número inicial: ";
    std::cin >> inicio;
    std::cout << "Ingrese el número final: ";
    std::cin >> fin;

    while (inicio >= fin) {
        std::cout << inicio << " ";
        inicio--;
    }

    std::cout << std::endl;
    return 0;
}