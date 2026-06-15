#include <iostream>
using namespace std;

struct Persona {
    string nombre;
    int edad;
};

int main() {
    Persona p;
    p.nombre = "Juan";
    p.edad = 25;

    cout << "Nombre: " << p.nombre << endl;
    cout << "Edad: " << p.edad << endl;

    return 0;
}