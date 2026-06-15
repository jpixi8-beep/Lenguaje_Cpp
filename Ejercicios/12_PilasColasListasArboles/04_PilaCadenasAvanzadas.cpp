#include <iostream>
#include <stack>
#include <string>

using namespace std;

/*
 * EJERCICIO 04: PILA CON CADENAS - OPERACIONES AVANZADAS
 * ======================================================
 *
 * Este ejercicio muestra el uso de pilas con cadenas de texto,
 * incluyendo operaciones de insercion, eliminacion y busqueda.
 */

void mostrarPilaCadenas(stack<string> pila) {
    cout << "Elementos en la pila: ";
    while (!pila.empty()) {
        cout << "\"" << pila.top() << "\" ";
        pila.pop();
    }
    cout << endl;
}

bool buscarCadena(stack<string> pila, string cadena) {
    while (!pila.empty()) {
        if (pila.top() == cadena) {
            return true;
        }
        pila.pop();
    }
    return false;
}

int longitudMasLarga(stack<string> pila) {
    int maxLongitud = 0;
    while (!pila.empty()) {
        int longitud = pila.top().length();
        if (longitud > maxLongitud) {
            maxLongitud = longitud;
        }
        pila.pop();
    }
    return maxLongitud;
}

int main() {
    cout << "=== EJERCICIO 04: PILA CON CADENAS - OPERACIONES AVANZADAS ===" << endl << endl;

    stack<string> pilaCadenas;

    cout << "1. INSERTANDO CADENAS:" << endl;
    pilaCadenas.push("Hola");
    cout << "Insertado: \"Hola\"" << endl;

    pilaCadenas.push("Mundo");
    cout << "Insertado: \"Mundo\"" << endl;

    pilaCadenas.push("Programacion");
    cout << "Insertado: \"Programacion\"" << endl;

    pilaCadenas.push("C++");
    cout << "Insertado: \"C++\"" << endl << endl;

    cout << "2. MOSTRANDO PILA:" << endl;
    mostrarPilaCadenas(pilaCadenas);
    cout << "Tamano: " << pilaCadenas.size() << endl << endl;

    cout << "3. ELEMENTO EN LA CIMA:" << endl;
    cout << "Cima actual: \"" << pilaCadenas.top() << "\"" << endl << endl;

    cout << "4. BUSQUEDA DE CADENAS:" << endl;
    cout << "Buscar \"C++\": " << (buscarCadena(pilaCadenas, "C++") ? "ENCONTRADO" : "NO ENCONTRADO") << endl;
    cout << "Buscar \"Java\": " << (buscarCadena(pilaCadenas, "Java") ? "ENCONTRADO" : "NO ENCONTRADO") << endl << endl;

    cout << "5. LONGITUD MAS LARGA:" << endl;
    cout << "Longitud de la cadena mas larga: " << longitudMasLarga(pilaCadenas) << endl << endl;

    cout << "6. ELIMINANDO ELEMENTOS:" << endl;
    while (!pilaCadenas.empty()) {
        cout << "Eliminando: \"" << pilaCadenas.top() << "\"" << endl;
        pilaCadenas.pop();
    }
    cout << "Pila vacia: " << (pilaCadenas.empty() ? "SI" : "NO") << endl;

    return 0;
}
