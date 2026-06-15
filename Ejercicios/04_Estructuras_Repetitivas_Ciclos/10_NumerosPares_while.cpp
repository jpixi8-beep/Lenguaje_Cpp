// Ejercicio: Números pares con bucle while
// Este programa imprime todos los números pares entre 1 y un número ingresado por el usuario.

#include <iostream>

int main() {
    int limite;

    std::cout << "Ingrese el límite superior: ";
    std::cin >> limite;

    int i = 2; // Comenzamos con el primer número par

    while (i <= limite) {
        std::cout << i << " ";
        i += 2; // Incrementamos de 2 en 2 para obtener solo números pares
    }

    std::cout << std::endl;
    return 0;
}