#include <iostream>
using namespace std;

void sumar(int a, int b, int &resultado) {
    resultado = a + b;
}

void restar(int a, int b, int &resultado) {
    resultado = a - b;
}

void multiplicar(int a, int b, int &resultado) {
    resultado = a * b;
}

void dividir(int a, int b, int &resultado) {
    if (b != 0) {
        resultado = a / b;
    } else {
        cout << "Error: División por cero." << endl;
    }
}

int main() {
    int num1, num2, resultado;
    char operacion;

    cout << "Ingrese el primer número: ";
    cin >> num1;
    cout << "Ingrese el segundo número: ";
    cin >> num2;
    cout << "Ingrese la operación (+, -, *, /): ";
    cin >> operacion;

    switch (operacion) {
        case '+':
            sumar(num1, num2, resultado);
            break;
        case '-':
            restar(num1, num2, resultado);
            break;
        case '*':
            multiplicar(num1, num2, resultado);
            break;
        case '/':
            dividir(num1, num2, resultado);
            break;
        default:
            cout << "Operación no válida." << endl;
            return 1;
    }

    cout << "El resultado es: " << resultado << endl;
    return 0;
}