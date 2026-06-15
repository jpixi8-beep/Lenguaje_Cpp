// Ejercicio: Copiar una cadena con strcpy
// Este programa copia el contenido de una cadena a otra usando la función strcpy.

#include <iostream>
#include <cstring> // Necesario para strcpy

int main() {
    char origen[] = "Este es el texto original.";
    char destino[50]; // El buffer de destino debe ser lo suficientemente grande.

    // strcpy copia la cadena 'origen' en 'destino', incluyendo el carácter nulo.
    // ¡ADVERTENCIA! strcpy es inseguro porque no comprueba el tamaño del buffer de destino.
    // Si 'origen' es más grande que 'destino', ocurrirá un desbordamiento de buffer (buffer overflow).
    // En código moderno, se prefieren alternativas más seguras como strncpy o strcpy_s.
    strcpy(destino, origen);

    std::cout << "Cadena de origen: " << origen << std::endl;
    std::cout << "Cadena de destino (copiada): " << destino << std::endl;

    return 0;
}