// Ejercicio: Invertir una cadena (simulando strrev)
// Este programa invierte una cadena de estilo C.
// La función strrev no es parte de la librería estándar de C++, por lo que
// implementaremos la lógica para invertirla manualmente.

#include <iostream>
#include <cstring>

int main() {
    const int MAX_LONGITUD = 100;
    char cadena[MAX_LONGITUD];

    std::cout << "Ingresa una cadena para invertirla: ";
    std::cin.getline(cadena, MAX_LONGITUD);

    int longitud = strlen(cadena);
    // Invertir la cadena en el lugar (in-place)
    for (int i = 0; i < longitud / 2; i++) {
        char temp = cadena[i];
        cadena[i] = cadena[longitud - 1 - i];
        cadena[longitud - 1 - i] = temp;
    }

    std::cout << "Cadena original: " << cadena << std::endl; // La cadena original ya ha sido modificada
    std::cout << "Cadena invertida: " << cadena << std::endl;

    return 0;
}