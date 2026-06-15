// Ejercicio: Invertir un número con bucle while
// Este programa invierte un número ingresado por el usuario.

#include <iostream>

int main() {
    int numero, invertido = 0;

    std::cout << "Ingrese un número: ";
    std::cin >> numero;

    while (numero != 0) {
        int digito = numero % 10;
        invertido = invertido * 10 + digito;
        numero /= 10;
    }

    std::cout << "El número invertido es: " << invertido << std::endl;

    return 0;
}