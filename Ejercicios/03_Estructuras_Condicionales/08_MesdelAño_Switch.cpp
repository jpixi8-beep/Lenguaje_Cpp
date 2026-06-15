//Se determina el mes de año a partir de un char por teclado con uso de switch
#include <iostream>
using namespace std;

int main(){
    char mes;
    cout << "Ingrese la primera letra del mes: ";
    cin >> mes;
    switch (mes) {
        case 'E':
        case 'e':
            cout << "El mes es Enero" << endl;
            break;
        case 'F':
        case 'f':
            cout << "El mes es Febrero" << endl;
            break;
        case 'M':
        case 'm':
            cout << "El mes es Marzo o Mayo" << endl;
            break;
        case 'A':
        case 'a':
            cout << "El mes es Abril o Agosto" << endl;
            break;
        case 'S':
        case 's':
            cout << "El mes es Septiembre" << endl;
            break;
        case 'O':
        case 'o':
            cout << "El mes es Octubre" << endl;
            break;
        case 'N':
        case 'n':
            cout << "El mes es Noviembre" << endl;
            break;
        case 'D':
        case 'd':
            cout << "El mes es Diciembre" << endl;
            break;
        default:
            cout << "La letra no corresponde a ningun mes" << endl;
            break;
    }
    return 0;

}