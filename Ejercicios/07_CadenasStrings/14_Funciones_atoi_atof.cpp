// Ejercicio: Convertir cadenas a números con atoi y atof
// Este programa muestra cómo convertir una cadena de caracteres a un número entero (atoi)
// y a un número de punto flotante (atof).

#include <iostream>
#include <cstdlib> // Necesario para atoi y atof

int main() {
    char cadenaEntero[] = "12345";
    char cadenaFlotante[] = "987.65";

    int entero;
    double flotante;

    // atoi (ASCII to integer) convierte la cadena a un entero.
    entero = atoi(cadenaEntero);

    // atof (ASCII to float) convierte la cadena a un double.
    flotante = atof(cadenaFlotante);

    std::cout << "La cadena \"" << cadenaEntero << "\" como entero es: " << entero << std::endl;
    std::cout << "La cadena \"" << cadenaFlotante << "\" como flotante es: " << flotante << std::endl;
    std::cout << "Operacion con los numeros: " << entero << " + " << flotante << " = " << entero + flotante << std::endl;

    // Nota: En C++ moderno (C++11 y posterior), se prefieren las funciones std::stoi,
    // std::stod, etc., del encabezado <string> porque ofrecen mejor manejo de errores.

    return 0;
}