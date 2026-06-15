//Mayor de dos numeros con if

#include <iostream>

using namespace std;

int main() {
    double num1, num2;

    cout << "Ingrese el primer número: ";
    cin >> num1;

    cout << "Ingrese el segundo número: ";
    cin >> num2;

    if (num1 > num2) {
        cout << "El número mayor es: " << num1 << endl;
    } else if (num2 > num1) {
        cout << "El número mayor es: " << num2 << endl;
    } else {
        cout << "Ambos números son iguales." << endl;
    }

    return 0;
}