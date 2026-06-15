//Pide 4 promedios de alumnos y saca la media 
#include <iostream>
using namespace std;

int main() {
    float promedio1, promedio2, promedio3, promedio4, media;

    cout << "Ingrese el primer promedio: ";
    cin >> promedio1;
    cout << "Ingrese el segundo promedio: ";
    cin >> promedio2;
    cout << "Ingrese el tercer promedio: ";
    cin >> promedio3;
    cout << "Ingrese el cuarto promedio: ";
    cin >> promedio4;

    media = (promedio1 + promedio2 + promedio3 + promedio4) / 4;

    cout.precision(2);
    cout << fixed;
    cout << "La media de los promedios es: " << media << endl;

    return 0;
}