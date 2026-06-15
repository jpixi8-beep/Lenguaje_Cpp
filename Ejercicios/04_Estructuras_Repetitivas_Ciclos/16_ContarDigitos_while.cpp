// Ejercicio: Contar dígitos con bucle while
// Este programa cuenta la cantidad de dígitos de un número ingresado por el usuario.

#include <iostream>

int main() {
    int numero, contador = 0;

    std::cout << "Ingrese un número: ";
    std::cin >> numero;

    if (numero == 0) {
        contador = 1;
    } else {
        while (numero != 0) {
            numero /= 10;
            contador++;
        }
    }

    std::cout << "El número tiene " << contador << " dígitos." << std::endl;

    return 0;
}