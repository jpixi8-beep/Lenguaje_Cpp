// Ejercicio: Uso de la función strlen
// Este programa calcula la longitud de una cadena de estilo C usando strlen.

#include <iostream>
#include <cstring> // Necesario para usar strlen

int main() {
    char miCadena[] = "Hola C++";
    int longitud;

    // strlen cuenta el número de caracteres hasta encontrar el carácter nulo '\0'.
    // No incluye el carácter nulo en el conteo.
    longitud = strlen(miCadena);

    std::cout << "La cadena es: \"" << miCadena << "\"" << std::endl;
    std::cout << "Su longitud es: " << longitud << " caracteres." << std::endl;

    return 0;
}