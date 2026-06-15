// se pide edad int sexo char altura float y se muestra por pantalla
#include <iostream>
using namespace std;

int main() {
    int edad;
    char sexo[10];
    float altura;
    cout << "Ingrese su edad: ";
    cin >> edad;
    cout << "Ingrese su sexo (M/F): ";
    cin >> sexo;
    cout << "Ingrese su altura: ";
    cin >> altura;
    cout << "Su edad es: " << edad << endl;
    cout << "Su sexo es: " << sexo << endl;
    cout << "Su altura es: " << altura << endl;
    return 0;
}