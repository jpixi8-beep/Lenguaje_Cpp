#include <iostream>
using namespace std;

struct Persona {
    string nombre;
    int edad;

    void mostrar() {
        cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
    }
};

int main() {
    Persona p = {"Carlos", 28};
    p.mostrar();

    return 0;
}