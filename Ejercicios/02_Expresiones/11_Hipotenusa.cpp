//Programa para calcular hipotenusa de triangulo rectangulo

#include <iostream>
#include <cmath> // para usar la función sqrt
using namespace std;
int main() {
    double cateto1, cateto2, hipotenusa;
    cout << "Ingrese el valor del primer cateto: ";
    cin >> cateto1;
    cout << "Ingrese el valor del segundo cateto: ";
    cin >> cateto2;
    hipotenusa = sqrt(pow(cateto1, 2) + pow(cateto2, 2)); // se calcula la hipotenusa usando el teorema de Pitágoras
    cout << "La hipotenusa del triángulo rectángulo es: " << hipotenusa << endl;
    return 0;
}
