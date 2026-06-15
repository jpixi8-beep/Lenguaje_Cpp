//Funcion para calular valor absoluto de un número
#include <iostream>
#include <cmath> // para usar la función abs
using namespace std;
int main() {
    double numero;
    cout << "Ingrese un número: ";
    cin >> numero;
    double valor_absoluto = abs(numero); // se calcula el valor absoluto de numero
    cout << "El valor absoluto de " << numero << " es: " << valor_absoluto << endl;
    return 0;
}