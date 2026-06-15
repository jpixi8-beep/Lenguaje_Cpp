#include <iostream>
using namespace std;

struct Persona {
    string nombre;
    int edad;
};

void mostrarPersona(const Persona &p) {
    cout << "Nombre: " << p.nombre << endl;
    cout << "Edad: " << p.edad << endl;
}

int main() {
    Persona p = {"Juan", 25};
    mostrarPersona(p);

    return 0;
}