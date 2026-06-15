// Ejercicio: Lectura de cadenas con cin y getline
// Este programa muestra la diferencia entre leer texto con std::cin y std::getline.

#include <iostream>
#include <string>

int main() {
    std::string palabra, lineaCompleta;

    // 1. Usando std::cin
    std::cout << "Ingresa tu nombre completo: ";
    std::cin >> palabra;
    std::cout << "Con std::cin, solo leimos la primera palabra: " << palabra << std::endl;

    // cin deja un salto de línea ('\n') en el buffer de entrada.
    // Debemos ignorarlo antes de poder usar getline correctamente.
    std::cin.ignore(1000, '\n');

    // 2. Usando std::getline
    std::cout << "\nAhora, ingresa tu nombre completo de nuevo: ";
    std::getline(std::cin, lineaCompleta);
    std::cout << "Con std::getline, leimos la linea completa: " << lineaCompleta << std::endl;

    return 0;
}