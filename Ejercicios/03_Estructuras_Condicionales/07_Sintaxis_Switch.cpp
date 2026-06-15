//Sintaxis de switch

#include <iostream>

using namespace std;

int main(){
    int numero;
    cout << "Ingrese un numero del 1 al 5: ";
    cin >> numero;
    switch (numero) {
        case 1:
            cout << "El numero es uno" << endl;
            break;
        case 2:
            cout << "El numero es dos" << endl;
            break;
        case 3:
            cout << "El numero es tres" << endl;
            break;
        case 4:
            cout << "El numero es cuatro" << endl;
            break;
        case 5:
            cout << "El numero es cinco" << endl;
            break;
        default:
            cout << "El numero no esta entre 1 y 5" << endl;
            break;
    }
    return 0;
}