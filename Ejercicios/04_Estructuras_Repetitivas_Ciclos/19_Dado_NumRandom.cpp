//Programa que simula tirar un dad y genera numero random entre 1 y 6 esto detro de un while hasta que el usuario se salga
#include <iostream>
#include <cstdlib> // Para rand() y srand()
#include <ctime> // Para time()

int main() {
    int dado;
    srand(time(0)); // Inicializa la semilla para números aleatorios

    char continuar; 


    do {
        dado = rand() % 6 + 1; // Genera un número aleatorio entre 1 y 6
        std::cout << "El dado cayo en: " << dado << std::endl;
        std::cout << "¿Deseas tirar el dado de nuevo? (s/n): ";
        std::cin >> continuar;
    } while (continuar == 's' || continuar == 'S');
    return 0;
}