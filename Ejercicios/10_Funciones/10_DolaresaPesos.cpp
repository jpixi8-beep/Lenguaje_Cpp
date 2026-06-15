#include <iostream>
using namespace std;

void convertirDolaresAPesos(double dolares, double &pesos, double tasaCambio) {
    pesos = dolares * tasaCambio;
}

int main() {
    double dolares, pesos, tasaCambio;

    cout << "Ingrese la cantidad en dólares: ";
    cin >> dolares;
    cout << "Ingrese la tasa de cambio (1 dólar = ? pesos): ";
    cin >> tasaCambio;

    convertirDolaresAPesos(dolares, pesos, tasaCambio);

    cout << dolares << " dólares equivalen a " << pesos << " pesos." << endl;
    return 0;
}