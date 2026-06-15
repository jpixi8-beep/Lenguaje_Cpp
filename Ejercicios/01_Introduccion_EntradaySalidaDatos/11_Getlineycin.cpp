// Uso de Gtline y cin diferencias

#include <iostream>
#include <string>

using namespace std;

int main() {
    string nombre;
    cout << "Ingrese su nombre: ";
    // cin >> nombre; // Esto solo leerá hasta el primer espacio
    getline(cin, nombre); // Esto leerá toda la línea, incluyendo espacios
    cout << "Hola, " << nombre << "!" << endl;

    return 0;
}

// En este código, se muestra la diferencia entre usar 'cin' y 'getline' para leer la entrada del usuario. 'cin' solo captura hasta el primer espacio, mientras que 'getline' captura toda la línea, permitiendo que el usuario ingrese un nombre completo con espacios.