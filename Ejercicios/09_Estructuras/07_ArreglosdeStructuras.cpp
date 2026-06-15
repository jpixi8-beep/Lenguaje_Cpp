#include <iostream>
using namespace std;

struct Persona {
    string nombre;
    int edad;
};

int main() {
    Persona personas[3] = {
        {"Juan", 25},
        {"Ana", 30},
        {"Luis", 22}
    };

    for (int i = 0; i < 3; i++) {
        cout << "Persona " << i + 1 << ": " << personas[i].nombre << ", " << personas[i].edad << " años" << endl;
    }

    return 0;
}