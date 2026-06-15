#include <iostream>
#include <cmath>
using namespace std;

void pedirDatos(double &base, double &exponente) {
    cout << "Ingrese la base: ";
    cin >> base;
    cout << "Ingrese el exponente: ";
    cin >> exponente;
}

double calcularPotencia(double base, double exponente) {
    return pow(base, exponente);
}

int main() {
    double base, exponente;
    pedirDatos(base, exponente);
    double resultado = calcularPotencia(base, exponente);
    cout << "El resultado es: " << resultado << endl;
    return 0;
}