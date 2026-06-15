#include <iostream>

int main() {
    // Declaración de variables
    int edad = 25; // Variable de tipo entero
    float altura = 1.75; // Variable de tipo flotante
    char inicial = 'A'; // Variable de tipo carácter
    bool esEstudiante = true; // Variable de tipo booleano

    // Declaración de constantes
    const double PI = 3.14159; // Constante de tipo doble
    const int MAX_USUARIOS = 100; // Constante de tipo entero

    // Imprimir los valores de las variables y constantes
    std::cout << "Edad: " << edad << std::endl;
    std::cout << "Altura: " << altura << " metros" << std::endl;
    std::cout << "Inicial: " << inicial << std::endl;
    std::cout << "¿Es estudiante? " << (esEstudiante ? "Sí" : "No") << std::endl;
    std::cout << "Valor de PI: " << PI << std::endl;
    std::cout << "Máximo número de usuarios: " << MAX_USUARIOS << std::endl;

    return 0;
}