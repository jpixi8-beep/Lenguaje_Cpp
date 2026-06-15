//A partir de una calificacion ingresada por usuario regresamos mensajes personalizados segun el promero 

#include <iostream>

using namespace std;

int main(){
    int calificacion;
    cout << "Ingrese su calificacion: ";
    cin >> calificacion;
    if (calificacion >= 90) {
        cout << "Excelente" << endl;
    } else if (calificacion >= 80) {
        cout << "Muy bien" << endl;
    } else if (calificacion >= 70) {
        cout << "Bien" << endl;
    } else if (calificacion >= 60) {
        cout << "Regular" << endl;
    } else {
        cout << "Reprobado" << endl;
    }
    return 0;
}