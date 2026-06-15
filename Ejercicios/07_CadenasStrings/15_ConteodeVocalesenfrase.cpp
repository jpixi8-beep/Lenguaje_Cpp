// Ejercicio: Conteo de vocales en una frase
// Este programa pide al usuario una frase y cuenta cuántas vocales contiene.

#include <iostream>
#include <string>
#include <cctype> // Para tolower

int main() {
    std::string frase;
    int contadorVocales = 0;

    std::cout << "Ingresa una frase: ";
    std::getline(std::cin, frase);

    for (char c : frase) {
        char caracterMinuscula = tolower(c);
        if (caracterMinuscula == 'a' || caracterMinuscula == 'e' ||
            caracterMinuscula == 'i' || caracterMinuscula == 'o' ||
            caracterMinuscula == 'u') {
            contadorVocales++;
        }
    }

    std::cout << "La frase contiene " << contadorVocales << " vocales." << std::endl;

    return 0;
}