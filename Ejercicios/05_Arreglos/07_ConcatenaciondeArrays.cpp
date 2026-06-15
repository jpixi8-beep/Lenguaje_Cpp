// Ejercicio: Concatenación de arreglos
// Este programa concatena dos arreglos en uno solo.

#include <iostream>

int main() {
    int arreglo1[3] = {1, 2, 3};
    int arreglo2[3] = {4, 5, 6};
    int concatenado[6];

    for (int i = 0; i < 3; i++) {
        concatenado[i] = arreglo1[i];
    }

    for (int i = 0; i < 3; i++) {
        concatenado[i + 3] = arreglo2[i];
    }

    std::cout << "Arreglo concatenado: ";
    for (int i = 0; i < 6; i++) {
        std::cout << concatenado[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}