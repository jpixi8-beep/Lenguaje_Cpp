// Ejercicio: Calcular potencia con bucle for
// Este programa calcula la potencia de un número base elevado a un exponente.

#include <iostream>

int main() {
    int base, exponente;
    long long resultado = 1;

    std::cout << "Ingrese la base: ";
    std::cin >> base;
    std::cout << "Ingrese el exponente: ";
    std::cin >> exponente;

    for (int i = 1; i <= exponente; i++) {
        resultado *= base;
    }

    std::cout << base << " elevado a " << exponente << " es: " << resultado << std::endl;

    return 0;
}