#include <iostream>
using namespace std;

void pedirDatos(int &a, int &b) {
    cout << "Ingrese el primer número: ";
    cin >> a;
    cout << "Ingrese el segundo número: ";
    cin >> b;
}

int multiplicar(int a, int b) {
    return a * b;
}

void imprimirResultado(int resultado) {
    cout << "El resultado de la multiplicación es: " << resultado << endl;
}

int main() {
    int num1, num2;
    pedirDatos(num1, num2);
    int resultado = multiplicar(num1, num2);
    imprimirResultado(resultado);
    return 0;
}