#include <iostream>
#include <cmath> // para usar la función sqrt
using namespace std;

int main() {
    double x, y;
    cout << "Ingrese el valor de x: ";
    cin >> x;
    cout << "Ingrese el valor de y: ";
    cin >> y;
    double resultado = sqrt(x) / (pow(y, 2) - 1);

    cout << "El resultado de la expresión es: " << resultado << endl;
    return 0;
}