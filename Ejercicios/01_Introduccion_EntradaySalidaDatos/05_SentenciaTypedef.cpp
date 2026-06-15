//Typedef en cpp sirve para crear un alias o un nombre alternativo para un tipo de dato existente. Esto puede hacer que el código sea más legible y fácil de mantener, especialmente cuando se trabaja con tipos de datos complejos o largos.
#include <iostream>
using namespace std;
// Definición de un nuevo tipo de dato usando typedef
typedef unsigned int uint; // Ahora "uint" es un alias para "unsigned int"
int main() {
    uint numero = 10; // Se puede usar el alias "uint" en lugar de "unsigned int"
    cout << "Número: " << numero << endl;
    return 0;
}