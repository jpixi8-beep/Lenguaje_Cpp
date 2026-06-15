#include <iostream>
#include <queue>

using namespace std;

/*
 * EJERCICIO 08: BUSQUEDA EN COLAS
 * ===============================
 *
 * Este ejercicio muestra diferentes formas de buscar elementos en una cola.
 * Dado que las colas no permiten acceso directo, debemos usar diferentes estrategias.
 */

bool buscarElemento(queue<int> cola, int elemento) {
    while (!cola.empty()) {
        if (cola.front() == elemento) {
            return true;
        }
        cola.pop();
    }
    return false;
}

int contarElemento(queue<int> cola, int elemento) {
    int contador = 0;
    while (!cola.empty()) {
        if (cola.front() == elemento) {
            contador++;
        }
        cola.pop();
    }
    return contador;
}

int posicionElemento(queue<int> cola, int elemento) {
    int posicion = 0;
    while (!cola.empty()) {
        posicion++;
        if (cola.front() == elemento) {
            return posicion;
        }
        cola.pop();
    }
    return -1; // No encontrado
}

int main() {
    cout << "=== EJERCICIO 08: BUSQUEDA EN COLAS ===" << endl << endl;

    queue<int> miCola;

    // Llenar la cola con algunos elementos
    miCola.push(10);
    miCola.push(20);
    miCola.push(30);
    miCola.push(20);
    miCola.push(40);

    cout << "Cola creada con elementos: 10, 20, 30, 20, 40" << endl;
    cout << "Elemento del frente: " << miCola.front() << endl;
    cout << "Elemento del final: " << miCola.back() << endl << endl;

    cout << "1. BUSQUEDA SIMPLE (EXISTE/NOT EXISTE):" << endl;
    cout << "Buscar 20: " << (buscarElemento(miCola, 20) ? "ENCONTRADO" : "NO ENCONTRADO") << endl;
    cout << "Buscar 50: " << (buscarElemento(miCola, 50) ? "ENCONTRADO" : "NO ENCONTRADO") << endl << endl;

    cout << "2. CONTAR OCURRENCIAS:" << endl;
    cout << "Numero de veces que aparece 20: " << contarElemento(miCola, 20) << endl;
    cout << "Numero de veces que aparece 10: " << contarElemento(miCola, 10) << endl << endl;

    cout << "3. ENCONTRAR POSICION (DESDE EL FRENTE):" << endl;
    cout << "Posicion del elemento 10: " << posicionElemento(miCola, 10) << endl;
    cout << "Posicion del elemento 40: " << posicionElemento(miCola, 40) << endl;
    cout << "Posicion del elemento 99: " << posicionElemento(miCola, 99) << " (no encontrado)" << endl;

    return 0;
}
