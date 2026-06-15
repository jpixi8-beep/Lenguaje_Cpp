//Uso de funcion pow que sirve para calcular la potencia de un número
//Uso de funcion sqrt que sirve para calcular la raíz cuadrada de un número
#include <iostream>
#include <cmath> // para usar la función pow
using namespace std;

int main() {
    // Uso de la función pow
    double base, exponente;
    cout << "Ingrese la base: ";
    cin >> base;
    cout << "Ingrese el exponente: ";
    cin >> exponente;
    double resultado_pow = pow(base, exponente); // se calcula la potencia de base elevado a exponente
    cout << "El resultado de " << base << " elevado a " << exponente << " es: " << resultado_pow << endl;

    cout << endl; // Salto de línea para separar los resultados

    // Uso de la función sqrt
    double numero;
    cout << "Ingrese un número para calcular su raíz cuadrada: ";
    cin >> numero;
    double resultado_sqrt = sqrt(numero); // se calcula la raíz cuadrada de numero
    cout << "La raíz cuadrada de " << numero << " es: " << resultado_sqrt << endl;

    return 0;
}
