#include <iostream>
using namespace std;

struct Promedio {
    float matematicas;
    float fisica;
    float quimica;
};

struct Alumno {
    string nombre;
    Promedio promedio;
};

int main() {
    Alumno alumnos[3] = {
        {"Juan", {85.5, 90.0, 88.0}},
        {"Ana", {92.0, 95.5, 91.0}},
        {"Luis", {78.0, 85.0, 80.0}}
    };

    int mejorIndice = 0;
    float mejorPromedio = 0.0;

    for (int i = 0; i < 3; i++) {
        float promedioTotal = (alumnos[i].promedio.matematicas + alumnos[i].promedio.fisica + alumnos[i].promedio.quimica) / 3;
        if (promedioTotal > mejorPromedio) {
            mejorPromedio = promedioTotal;
            mejorIndice = i;
        }
    }

    cout << "El mejor alumno es: " << alumnos[mejorIndice].nombre << endl;
    cout << "Con un promedio de: " << mejorPromedio << endl;

    return 0;
}