// Ejercicio: Calcular promedio con arreglos
// Este programa calcula el promedio de los elementos de un arreglo.

#include <iostream>

int main() {
    int numeros[5] = {10, 20, 30, 40, 50};
    int suma = 0;

    for (int i = 0; i < 5; i++) {
        suma += numeros[i];
    }

    double promedio = static_cast<double>(suma) / 5;
    std::cout << "El promedio es: " << promedio << std::endl;

    return 0;
}