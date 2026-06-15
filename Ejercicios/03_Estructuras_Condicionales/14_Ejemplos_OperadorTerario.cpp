//Programa con menu con ejercicios de ejemplos de uso de operador ternario, parimpar, positivo o negativo, mayor de edad o no, etc.
#include <iostream>
using namespace std;

int main(){
    int opcion;
    cout << "Menu de ejercicios de operador ternario" << endl;
    cout << "1. Par o impar" << endl;
    cout << "2. Positivo o negativo" << endl;
    cout << "3. Mayor de edad o no" << endl;
    cout << "Ingrese una opcion: ";
    cin >> opcion;

    switch(opcion){
        case 1: {
            int numero;
            cout << "Ingrese un numero: ";
            cin >> numero;
            string resultado = (numero % 2 == 0) ? "Par" : "Impar";
            cout << "El numero es: " << resultado << endl;
            break;
        }
        case 2: {
            int numero;
            cout << "Ingrese un numero: ";
            cin >> numero;
            string resultado = (numero > 0) ? "Positivo" : (numero < 0) ? "Negativo" : "Cero";
            cout << "El numero es: " << resultado << endl;
            break;
        }
        case 3: {
            int edad;
            cout << "Ingrese su edad: ";
            cin >> edad;
            string resultado = (edad >= 18) ? "Mayor de edad" : "Menor de edad";
            cout << "Usted es: " << resultado << endl;
            break;
        }
        default:
            cout << "Opcion no valida" << endl;
    }

    cout << "Presione cualquier tecla para salir...";
    cin.ignore(); // Consume el salto de línea pendiente del ultimo cin
    cin.get();    // Espera a que el usuario presione una tecla para cerrar la consola
    return 0;
}