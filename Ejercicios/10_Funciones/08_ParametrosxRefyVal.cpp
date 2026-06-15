#include <iostream>
using namespace std;

void porValor(int a) {
    a = 20;
}

void porReferencia(int &a) {
    a = 30;
}

int main() {
    int numero = 10;

    cout << "Valor inicial: " << numero << endl;

    porValor(numero);
    cout << "Después de pasar por valor: " << numero << endl;

    porReferencia(numero);
    cout << "Después de pasar por referencia: " << numero << endl;

    return 0;
}