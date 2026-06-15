#include <iostream>
using namespace std;

// Función sin retorno y sin parámetros
void saludar() {
    cout << "Hola!" << endl;
}

// Función con retorno y sin parámetros
int obtenerNumero() {
    return 42;
}

// Función con parámetros y sin retorno
void mostrarMensaje(string mensaje) {
    cout << mensaje << endl;
}

// Función con parámetros y retorno
int sumar(int a, int b) {
    return a + b;
}

int main() {
    saludar();
    cout << "El número es: " << obtenerNumero() << endl;
    mostrarMensaje("Este es un mensaje.");
    cout << "La suma es: " << sumar(5, 7) << endl;
    return 0;
}