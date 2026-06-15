// Ejercicio: Uso de sizeof con arreglos
// Este programa muestra cómo calcular el tamaño de un arreglo en bytes y el número de elementos.

#include <iostream>

int main() {
    int numeros[10];

    std::cout << "Tamaño del arreglo en bytes: " << sizeof(numeros) << std::endl;
    std::cout << "Número de elementos en el arreglo: " << sizeof(numeros) / sizeof(numeros[0]) << std::endl;

    return 0;
}