#include <iostream>
#include <stack>
#include <string>

using namespace std;

/*
 * EJERCICIO 02: PILA CON OPERACIONES DE INSERCION Y ELIMINACION
 * ============================================================
 *
 * Este ejercicio muestra como insertar y eliminar elementos en una pila,
 * ademas de mostrar todos los elementos sin modificar la pila original.
 */

void mostrarPila(stack<int> pila) {
    cout << "Elementos en la pila (desde cima a base): ";
    while (!pila.empty()) {
        cout << pila.top() << " ";
        pila.pop();
    }
    cout << endl;
}

int main() {
    cout << "=== EJERCICIO 02: OPERACIONES DE INSERCION Y ELIMINACION EN PILAS ===" << endl << endl;

    stack<int> miPila;

    cout << "1. INSERTANDO ELEMENTOS:" << endl;
    for(int i = 1; i <= 5; i++) {
        miPila.push(i * 10);
        cout << "Insertado: " << (i * 10) << endl;
    }
    cout << endl;

    cout << "2. MOSTRANDO ELEMENTOS:" << endl;
    mostrarPila(miPila);
    cout << "Tamano actual: " << miPila.size() << endl << endl;

    cout << "3. ELIMINANDO ELEMENTOS:" << endl;
    while (!miPila.empty()) {
        cout << "Eliminando: " << miPila.top() << endl;
        miPila.pop();
        cout << "Tamano restante: " << miPila.size() << endl;
    }
    cout << endl;

    cout << "4. PILA VACIA:" << endl;
    cout << "La pila esta vacia: " << (miPila.empty() ? "SI" : "NO") << endl;

    return 0;
}
