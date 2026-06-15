/* Calificación final de un estudiante:
   - Práctica: 30%
   - Teórica: 60%
   - Participación: 10%
*/

#include <iostream>
using namespace std;

int main() {
    float practica, teorica, participacion, nota_final = 0;

    // Entrada de datos
    cout << "Digite la nota de practica: ";
    cin >> practica;
    cout << "Digite la nota teorica: ";
    cin >> teorica;
    cout << "Digite la nota de participacion: ";
    cin >> participacion;

    // Cálculo ponderado
    nota_final = (practica * 0.30) + (teorica * 0.60) + (participacion * 0.10);

    // Salida
    cout << "\nLa nota final es: " << nota_final << endl;

    return 0;
}
