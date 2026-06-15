#include <iostream>
using namespace std;

struct Fecha {
    int dia;
    int mes;
    int anio;
};

struct Evento {
    string nombre;
    Fecha fecha;
};

int main() {
    Evento eventos[2] = {
        {"Concierto", {15, 3, 2026}},
        {"Conferencia", {20, 4, 2026}}
    };

    for (int i = 0; i < 2; i++) {
        cout << "Evento: " << eventos[i].nombre << endl;
        cout << "Fecha: " << eventos[i].fecha.dia << "/" << eventos[i].fecha.mes << "/" << eventos[i].fecha.anio << endl;
        cout << endl;
    }

    return 0;
}