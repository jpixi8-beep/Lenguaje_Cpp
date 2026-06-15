// Ejercicio: Comparar la longitud de dos cadenas
// Este programa pide al usuario dos cadenas y le dice cuál es más larga.

#include <iostream>
#include <string>
#include <cstring>

int main() {
    char cadena1[100], cadena2[100];

    std::cout << "Ingrese la primera cadena: ";
    std::cin.getline(cadena1, 100);

    std::cout << "Ingrese la segunda cadena: ";
    std::cin.getline(cadena2, 100);

    if (strlen(cadena1) > strlen(cadena2)) {
        std::cout << "La primera cadena es mas larga." << std::endl;
    } else if (strlen(cadena2) > strlen(cadena1)) {
        std::cout << "La segunda cadena es mas larga." << std::endl;
    } else {
        std::cout << "Ambas cadenas tienen la misma longitud." << std::endl;
    }

    return 0;
}