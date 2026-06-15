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
    Persona personas[2] = {
        {"Carlos", 28, {"Lima", "Perú"}},
        {"Sofia", 32, {"Bogotá", "Colombia"}}
    };

    for (int i = 0; i < 2; i++) {
        cout << "Nombre: " << personas[i].nombre << endl;
        cout << "Edad: " << personas[i].edad << endl;
        cout << "Ciudad: " << personas[i].direccion.ciudad << endl;
        cout << "País: " << personas[i].direccion.pais << endl;
        cout << endl;
    }

    return 0;
}