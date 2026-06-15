#include <iostream>
using namespace std;

struct Direccion {
    string ciudad;
    string pais;
};

struct Persona {
    string nombre;
    int edad;
    Direccion direccion;
};

int main() {
    Persona p = {"Laura", 29, {"Madrid", "España"}};

    cout << "Nombre: " << p.nombre << endl;
    cout << "Edad: " << p.edad << endl;
    cout << "Ciudad: " << p.direccion.ciudad << endl;
    cout << "País: " << p.direccion.pais << endl;

    return 0;
}