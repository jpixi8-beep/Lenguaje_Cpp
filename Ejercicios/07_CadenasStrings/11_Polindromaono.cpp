// Ejercicio: Verificar si una cadena es un palíndromo
// Un palíndromo es una palabra o frase que se lee igual en un sentido que en otro.
// Este programa usa std::string para facilitar la tarea.

#include <iostream>
#include <string>
#include <algorithm> // Para std::equal

int main() {
    std::string texto;

    std::cout << "Ingresa una palabra o frase para verificar si es un palindromo: ";
    std::getline(std::cin, texto);

    // Crear una copia invertida de la cadena para comparar
    std::string invertido = texto;
    std::reverse(invertido.begin(), invertido.end());

    if (texto == invertido) {
        std::cout << "\"" << texto << "\" es un palindromo." << std::endl;
    } else {
        std::cout << "\"" << texto << "\" no es un palindromo." << std::endl;
    }

    return 0;
}