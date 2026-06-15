#include <iostream>
#include <iomanip> // Para setprecision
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

    resultado = a + (b/(c-d));
    cout << fixed << setprecision(2) << "El resultado es: " << resultado << endl; // Mostrar con 2 decimales

    return 0;   
}   