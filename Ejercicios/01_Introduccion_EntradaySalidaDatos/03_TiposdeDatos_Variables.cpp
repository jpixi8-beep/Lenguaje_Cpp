// Programa que muestra todos los tipos de datos básicos en C++ y cómo declarar variables de cada tipo.
#include <iostream> // Librería para entrada y salida
#include <string>   // Librería para usar std::string

int main() {
    // Declaración de variables de diferentes tipos
    int entero = 42;                // Tipo entero
    float decimalSimple = 2.718f; // Tipo de punto flotante de precisión simple (nota la 'f' al final)
    double decimal = 3.14;          // Tipo de punto flotante de doble precisión
    long double decimalDoble = 1.6180339887; // Tipo de punto flotante de precisión extendida
    char caracter = 'A';            // Tipo carácter
    bool booleano = true;           // Tipo booleano (verdadero/falso)
    
    std::string texto = "Hola, C++!"; // Tipo cadena de texto (requiere incluir <string>)
    // Mostrar los valores de las variables en la consola
    std::cout << "Valor entero: " << entero << std::endl;
    std::cout << "Valor decimal simple: " << decimalSimple << std::endl;
    std::cout << "Valor decimal: " << decimal << std::endl;
    std::cout << "Valor decimal doble: " << decimalDoble << std::endl;
    std::cout << "Valor carácter: " << caracter << std::endl;
    std::cout << "Valor booleano: " << std::boolalpha << booleano << std::endl;
    std::cout << "Valor texto: " << texto << std::endl;

    return 0; // Fin del programa
}