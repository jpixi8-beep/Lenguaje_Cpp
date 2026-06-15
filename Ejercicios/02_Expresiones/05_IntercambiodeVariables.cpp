//intercambia los valores de x y y utilizando una variable aux
#include <iostream>
using namespace std;
int main() {
    int x, y, aux;
    cout << "Ingrese el valor de x: ";
    cin >> x;
    cout << "Ingrese el valor de y: ";
    cin >> y;

    // Intercambio de valores
    aux = x; // aux guarda el valor de x
    x = y;   // x ahora tiene el valor de y
    y = aux; // y ahora tiene el valor original de x

    cout << "El valor de x es: " << x << endl;
    cout << "El valor de y es: " << y << endl;

    return 0;
}