// Ejercicio: Convertir una cadena a mayúsculas (simulando strupr)
// Este programa convierte todos los caracteres de una cadena a mayúsculas.
// La función strupr no es estándar en C++, por lo que se usa cctype para la conversión.

#include <iostream>
#include <cctype>  // Necesario para toupper
#include <cstring>

int main() {
    const int MAX_LONGITUD = 100;
    char cadena[MAX_LONGITUD];

    std::cout << "Ingresa una cadena en minusculas: ";
    std::cin.getline(cadena, MAX_LONGITUD);

    for (int i = 0; i < strlen(cadena); i++) {
        cadena[i] = toupper(cadena[i]);
    }

    std::cout << "Cadena en mayusculas: " << cadena << std::endl;

    return 0;
}