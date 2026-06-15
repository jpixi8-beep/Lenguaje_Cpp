#include <iostream>
#include <queue>

using namespace std;

/*
 * EJERCICIO 07: COLA CON OPERACIONES DE INSERCION Y ELIMINACION
 * ============================================================
 *
 * Este ejercicio muestra como insertar y eliminar elementos en una cola,
 * ademas de mostrar todos los elementos sin modificar la cola original.
 */

void mostrarCola(queue<int> cola) {
    cout << "Elementos en la cola (frente a final): ";
    while (!cola.empty()) {
        cout << cola.front() << " ";
        cola.pop();
    }
    cout << endl;
}

int main() {
    cout << "=== EJERCICIO 07: OPERACIONES DE INSERCION Y ELIMINACION EN COLAS ===" << endl << endl;

    queue<int> miCola;

    cout << "1. INSERTANDO ELEMENTOS:" << endl;
    for(int i = 1; i <= 5; i++) {
        miCola.push(i * 10);
        cout << "Insertado: " << (i * 10) << " - Tamano: " << miCola.size() << endl;
    }
    cout << endl;

    cout << "2. MOSTRANDO ELEMENTOS:" << endl;
    mostrarCola(miCola);
    cout << "Tamano actual: " << miCola.size() << endl << endl;

    cout << "3. VER FRENTE Y FINAL:" << endl;
    cout << "Elemento del frente: " << miCola.front() << endl;
    cout << "Elemento del final: " << miCola.back() << endl << endl;

    cout << "4. ELIMINANDO ELEMENTOS:" << endl;
    while (!miCola.empty()) {
        cout << "Eliminando: " << miCola.front() << endl;
        miCola.pop();
        cout << "Tamano restante: " << miCola.size() << endl;
    }
    cout << endl;

    cout << "5. COLA VACIA:" << endl;
    cout << "La cola esta vacia: " << (miCola.empty() ? "SI" : "NO") << endl;

    return 0;
}
