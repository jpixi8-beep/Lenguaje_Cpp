// Ejercicio: Uso de la clase std::string
// Este programa muestra algunas operaciones básicas con std::string.

#include <iostream>
#include <string>

int main() {
    std::string s1 = "Hola";
    std::string s2 = "Mundo";

    // Concatenación: une dos cadenas usando el operador '+'
    std::string saludo = s1 + ", " + s2 + "!";
    std::cout << "Concatenacion: " << saludo << std::endl;

    // Longitud de la cadena: .length() o .size() devuelven el número de caracteres.
    std::cout << "La longitud de la cadena es: " << saludo.length() << " caracteres." << std::endl;

    // Acceso a caracteres individuales (como en un arreglo)
    std::cout << "El primer caracter es: " << saludo[0] << std::endl;
    std::cout << "El ultimo caracter es: " << saludo[saludo.length() - 1] << std::endl;

    // Comprobar si una cadena está vacía
    std::string vacia;
    std::cout << "¿La cadena 'saludo' esta vacia? " << (saludo.empty() ? "Si" : "No") << std::endl;
    std::cout << "¿La cadena 'vacia' esta vacia? " << (vacia.empty() ? "Si" : "No") << std::endl;

    return 0;
}