
//Uso de funcion max u min que sirven para obtener el valor máximo o mínimo entre dos números
#include <iostream>
#include <algorithm> // para usar la función max
using namespace std;

int main() {
    int num1, num2;
    cout << "Ingrese el primer numero: ";
    cin >> num1;
    cout << "Ingrese el segundo numero: ";
    cin >> num2;
    int maximo = max(num1, num2); // se obtiene el valor máximo entre num1 y num2
    cout << "El numero maximo es: " << maximo << endl;
    int minimo = min(num1, num2); // se obtiene el valor mínimo entre num1 y num2
    cout << "El numero minimo es: " << minimo << endl;  
    return 0;
}