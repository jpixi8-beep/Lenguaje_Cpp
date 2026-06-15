// Ejercicio: Sintaxis básica de cadenas en C++
// Este programa demuestra las dos formas principales de declarar cadenas:
// 1. Arreglos de caracteres (estilo C).
// 2. La clase std::string de C++.

#include <iostream>
#include <string> // Necesario para usar std::string

int main() {
    // 1. Cadena estilo C: un arreglo de caracteres que termina con el carácter nulo '\0'.
    char cadenaEstiloC[] = "Hola, C-style!";

    // 2. Objeto std::string: la forma moderna y recomendada en C++.
    std::string cadenaCpp = "Hola, C++ string!";

    std::cout << "Cadena estilo C: " << cadenaEstiloC << std::endl;
    std::cout << "Cadena de C++ (std::string): " << cadenaCpp << std::endl;

    return 0;
}