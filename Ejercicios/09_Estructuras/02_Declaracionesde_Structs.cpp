#include <iostream>
using namespace std;

struct Persona {
    string nombre;
    int edad;
};

int main() {
    Persona p1 = {"Ana", 30};
    Persona p2 = {"Luis", 22};

    cout << "Persona 1: " << p1.nombre << ", " << p1.edad << " años" << endl;
    cout << "Persona 2: " << p2.nombre << ", " << p2.edad << " años" << endl;

    return 0;
}