// Ejercicio: Números impares con bucle do-while
// Este programa imprime todos los números impares entre 1 y un número ingresado por el usuario.

#include <iostream>

int main() {
    int limite;

    std::cout << "Ingrese el límite superior: ";
    std::cin >> limite;

    int i = 1; // Comenzamos con el primer número impar

    do {
        std::cout << i << " ";
        i += 2; // Incrementamos de 2 en 2 para obtener solo números impares
    } while (i <= limite);

    std::cout << std::endl;
    return 0;
}