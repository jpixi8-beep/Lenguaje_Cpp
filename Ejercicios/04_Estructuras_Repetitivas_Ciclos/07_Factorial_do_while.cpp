// Ejercicio: Cálculo del factorial con bucle do-while
// Este programa calcula el factorial de un número ingresado por el usuario.

#include <iostream>

int main() {
    int numero;
    long long factorial = 1;

    std::cout << "Ingrese un número entero positivo: ";
    std::cin >> numero;

    if (numero < 0) {
        std::cout << "El factorial no está definido para números negativos." << std::endl;
    } else {
        int i = 1;
        do {
            factorial *= i;
            i++;
        } while (i <= numero);

        std::cout << "El factorial de " << numero << " es: " << factorial << std::endl;
    }

    return 0;
}