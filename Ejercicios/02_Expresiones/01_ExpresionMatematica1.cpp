// Expresión: (a / b) + 1

#include <iostream>
using namespace std;

int main() {
    float a, b, resultado = 0;

    // Entrada de datos
    cout << "Digite el valor de a: ";
    cin >> a;
    cout << "Digite el valor de b: ";
    cin >> b;

    // Proceso: aplicar la expresión
    resultado = (a / b) + 1;

    // Salida con 2 decimales
    cout.precision(2);
    cout << fixed; // asegura formato decimal
    cout << "\nEl resultado es: " << resultado << endl;

    return 0;
}
