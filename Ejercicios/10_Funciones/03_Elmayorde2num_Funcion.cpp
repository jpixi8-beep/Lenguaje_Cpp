#include <iostream>
using namespace std;

int mayor(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int num1, num2;
    cout << "Ingrese el primer número: ";
    cin >> num1;
    cout << "Ingrese el segundo número: ";
    cin >> num2;

    cout << "El mayor es: " << mayor(num1, num2) << endl;
    return 0;
}