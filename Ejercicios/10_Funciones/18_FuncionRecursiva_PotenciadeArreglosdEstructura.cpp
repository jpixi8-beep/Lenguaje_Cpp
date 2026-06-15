#include <iostream>
#include <cmath>
using namespace std;

struct Numero {
    double base;
    double exponente;
};

double potenciaRecursiva(double base, double exponente) {
    if (exponente == 0) {
        return 1;
    }
    return base * potenciaRecursiva(base, exponente - 1);
}

void calcularPotencias(Numero numeros[], int tam) {
    for (int i = 0; i < tam; i++) {
        cout << "Base: " << numeros[i].base << ", Exponente: " << numeros[i].exponente;
        cout << " -> Resultado: " << potenciaRecursiva(numeros[i].base, numeros[i].exponente) << endl;
    }
}

int main() {
    int tam;
    cout << "Ingrese el número de elementos: ";
    cin >> tam;

    Numero numeros[tam];
    for (int i = 0; i < tam; i++) {
        cout << "Ingrese la base del elemento " << i + 1 << ": ";
        cin >> numeros[i].base;
        cout << "Ingrese el exponente del elemento " << i + 1 << ": ";
        cin >> numeros[i].exponente;
    }

    calcularPotencias(numeros, tam);
    return 0;
}