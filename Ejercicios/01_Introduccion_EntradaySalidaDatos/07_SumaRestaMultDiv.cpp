//Se piden dos numeros por consola y se realizan las operaciones de suma, resta, multiplicacion y division entre ellos.
#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    int suma, resta, multiplicacion, division;

    cout << "Ingrese el primer numero: ";
    cin >> num1;

    cout << "Ingrese el segundo numero: ";
    cin >> num2;   


    // Realizar las operaciones
    suma = num1 + num2;
    resta = num1 - num2;
    multiplicacion = num1 * num2;
    division = num1 / num2;
    // Mostrar los resultados
    cout << "La suma de " << num1 << " + " << num2 << " es: " << suma << endl;
    cout << "La resta de " << num1 << " - " << num2 << " es: " << resta << endl;
    cout << "La multiplicacion de " << num1 << " * " << num2 << " es: " << multiplicacion << endl;
    cout << "La division de " << num1 << " / " << num2 << " es: " << division << endl;

    return 0;
}