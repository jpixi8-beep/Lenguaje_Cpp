#include <iostream>
using namespace std;

struct Persona {
    string nombre;
    int edad;
};

Persona global = {"Global", 50};

int main() {
    Persona local = {"Local", 20};

    cout << "Estructura global: " << global.nombre << ", " << global.edad << endl;
    cout << "Estructura local: " << local.nombre << ", " << local.edad << endl;

    return 0;
}