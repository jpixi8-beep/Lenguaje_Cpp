//Cajeto con menu con switch
#include <iostream>

using namespace std;

int main(){
    int opcion;
    cout << "Bienvenido al cajero automatico" << endl;
    cout << "1. Consultar saldo" << endl;
    cout << "2. Retirar dinero" << endl;
    cout << "3. Depositar dinero" << endl;
    cout << "4. Salir" << endl;
    cout << "Ingrese una opcion: ";
    cin >> opcion;
    switch (opcion) {
        case 1:
            cout << "Su saldo es de $1000" << endl;
            break;
        case 2:
            cout << "Ingrese el monto a retirar: ";
            int montoRetirar;
            cin >> montoRetirar;
            if (montoRetirar > 1000) {
                cout << "Saldo insuficiente" << endl;
            } else {
                cout << "Retiro exitoso, su nuevo saldo es de $" << 1000 - montoRetirar << endl;
            }
            break;
        case 3:
            cout << "Ingrese el monto a depositar: ";
            int montoDepositar;
            cin >> montoDepositar;
            cout << "Deposito exitoso, su nuevo saldo es de $" << 1000 + montoDepositar << endl;
            break;
        case 4:
            cout << "Gracias por usar el cajero automatico" << endl;
            break;
        default:
            cout << "Opcion no valida" << endl;
            break;
    }
    return 0;
}