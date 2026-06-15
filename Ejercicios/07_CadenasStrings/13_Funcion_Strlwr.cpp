// Ejercicio: Convertir una cadena a minúsculas (simulando strlwr)
// Este programa convierte todos los caracteres de una cadena a minúsculas.
// La función strlwr no es estándar en C++, por lo que se usa cctype para la conversión.

#include <iostream>
#include <cctype>  // Necesario para tolower
#include <cstring>

int main() {
    const int MAX_LONGITUD = 100;
    char cadena[MAX_LONGITUD];

    std::cout << "Ingresa una cadena en MAYUSCULAS: ";
    std::cin.getline(cadena, MAX_LONGITUD);

    for (int i = 0; i < strlen(cadena); i++) {
        cadena[i] = tolower(cadena[i]);
    }

    std::cout << "Cadena en minusculas: " << cadena << std::endl;

    return 0;
}