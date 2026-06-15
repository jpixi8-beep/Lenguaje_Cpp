// Juego de numero magico con bucle do-while
#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    int numeroMagico, intento;

    // Generar un número mágico aleatorio entre 1 y 100
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    numeroMagico = std::rand() % 100 + 1;

    std::cout << "¡Bienvenido al juego del número mágico!" << std::endl;
    std::cout << "Estoy pensando en un número entre 1 y 100. ¿Puedes adivinarlo?" << std::endl;

    do {
        std::cout << "Ingresa tu intento: ";
        std::cin >> intento;

        if (intento < numeroMagico) {
            std::cout << "Demasiado bajo. Intenta de nuevo." << std::endl;
        } else if (intento > numeroMagico) {
            std::cout << "Demasiado alto. Intenta de nuevo." << std::endl;
        } else {
            std::cout << "¡Felicidades! Has adivinado el número mágico." << std::endl;
        }
    } while (intento != numeroMagico);

    return 0;
}