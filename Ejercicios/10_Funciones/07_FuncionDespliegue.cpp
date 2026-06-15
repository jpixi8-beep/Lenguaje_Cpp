#include <iostream>
using namespace std;

template <typename T>
void desplegar(T dato) {
    cout << "El dato es: " << dato << endl;
}

int main() {
    desplegar(10);
    desplegar(3.14);
    desplegar("Hola Mundo");
    return 0;
}