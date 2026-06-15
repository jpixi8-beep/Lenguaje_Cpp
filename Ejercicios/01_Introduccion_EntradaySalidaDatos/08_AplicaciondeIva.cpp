//Se pide un precio por teclado y se le aplica el IVA (21%) y se muestra el precio final con IVA incluido.
#include <iostream>
using namespace std;

int main() {
    float precio, precioFinal;

    cout << "Ingrese el precio del producto: ";
    cin >> precio;

    precioFinal = precio * 1.21;

    cout << "El precio final con IVA incluido es: " << precioFinal << endl;

    return 0;
}