// Ejercicio: Comparar dos cadenas con strcmp
// Este programa compara dos cadenas de estilo C usando strcmp.

#include <iostream>
#include <cstring>

int main() {
    char cadena1[100], cadena2[100];

    std::cout << "Ingrese la primera palabra: ";
    std::cin.getline(cadena1, 100);

    std::cout << "Ingrese la segunda palabra: ";
    std::cin.getline(cadena2, 100);

    // strcmp (string compare) devuelve:
    // 0 si las cadenas son idénticas.
    // < 0 si cadena1 es alfabéticamente menor que cadena2.
    // > 0 si cadena1 es alfabéticamente mayor que cadena2.
    if (strcmp(cadena1, cadena2) == 0) {
        std::cout << "Las cadenas son identicas." << std::endl;
    } else if (strcmp(cadena1, cadena2) < 0) {
        std::cout << "\"" << cadena1 << "\" es alfabeticamente menor que \"" << cadena2 << "\"." << std::endl;
    } else {
        std::cout << "\"" << cadena1 << "\" es alfabeticamente mayor que \"" << cadena2 << "\"." << std::endl;
    }

    return 0;
}