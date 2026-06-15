// Ejercicio: Ordenamiento alfabético de cadenas
// Este programa ordena un arreglo de cadenas de estilo C en orden alfabético.

#include <iostream>
#include <cstring>

int main() {
    const int NUM_CADENAS = 5;
    const int MAX_LONGITUD = 50;

    char cadenas[NUM_CADENAS][MAX_LONGITUD] = {
        "Zapato",
        "Manzana",
        "Casa",
        "Barco",
        "Avion"
    };

    char temp[MAX_LONGITUD]; // Variable temporal para el intercambio

    // Algoritmo de ordenamiento de burbuja
    for (int i = 0; i < NUM_CADENAS - 1; i++) {
        for (int j = 0; j < NUM_CADENAS - 1 - i; j++) {
            if (strcmp(cadenas[j], cadenas[j + 1]) > 0) {
                // Intercambiar cadenas[j] y cadenas[j+1]
                strcpy(temp, cadenas[j]);
                strcpy(cadenas[j], cadenas[j + 1]);
                strcpy(cadenas[j + 1], temp);
            }
        }
    }

    std::cout << "Cadenas ordenadas alfabeticamente:" << std::endl;
    for (int i = 0; i < NUM_CADENAS; i++) {
        std::cout << cadenas[i] << std::endl;
    }

    return 0;
}