//Chicharronera
#include <iostream>
#include <cmath> // para usar la función sqrt
using namespace std;
int main(){
    double a, b, c, x1, x2;
    cout << "Ingrese el valor de a: ";
    cin >> a;
    cout << "Ingrese el valor de b: ";
    cin >> b;
    cout << "Ingrese el valor de c: ";
    cin >> c;
    x1 = (-b + sqrt(pow(b, 2) - 4 * a * c)) / (2 * a);
    x2 = (-b - sqrt(pow(b, 2) - 4 * a * c)) / (2 * a);
    cout << "El valor de x1 es: " << x1 << endl;
    cout << "El valor de x2 es: " << x2 << endl;
    return 0;

}