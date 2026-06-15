#include <iostream>
using namespace std;

int main() {
    float a, b, c, d, resultado = 0;
    // Entrada de datos
    cout << "Digite el valor de a: ";
    cin >> a;
    cout << "Digite el valor de b: ";
    cin >> b;
    cout << "Digite el valor de c: ";
    cin >> c;
    cout << "Digite el valor de d: ";
    cin >> d;
    // Proceso: aplicar la expresión
    resultado = (a + b) / (c - d);
    // Salida con 2 decimales
    cout.precision(2);
    cout << fixed; // asegura formato decimal
    cout << "\nEl resultado es: " << resultado << endl;
    return 0;
}