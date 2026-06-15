#include <iostream>
#include <stack>

using namespace std;

/*
 * EJERCICIO 03: BUSQUEDA EN PILAS
 * ===============================
 *
 * Este ejercicio muestra diferentes formas de buscar elementos en una pila.
 * Dado que las pilas no permiten acceso directo, debemos usar diferentes estrategias.
 */

bool buscarElemento(stack<int> pila, int elemento) {
    while (!pila.empty()) {
        if (pila.top() == elemento) {
            return true;
        }
        pila.pop();
    }
    return false;
}

int contarElemento(stack<int> pila, int elemento) {
    int contador = 0;
    while (!pila.empty()) {
        if (pila.top() == elemento) {
            contador++;
        }
        pila.pop();
    }
    return contador;
}

int posicionElemento(stack<int> pila, int elemento) {
    int posicion = 0;
    while (!pila.empty()) {
        posicion++;
        if (pila.top() == elemento) {
            return posicion;
        }
        pila.pop();
    }
    return -1; // No encontrado
}

int main() {
    cout << "=== EJERCICIO 03: BUSQUEDA EN PILAS ===" << endl << endl;

    stack<int> miPila;

    // Llenar la pila con algunos elementos
    miPila.push(10);
    miPila.push(20);
    miPila.push(30);
    miPila.push(20);
    miPila.push(40);

    cout << "Pila creada con elementos: 10, 20, 30, 20, 40" << endl;
    cout << "Elemento en la cima: " << miPila.top() << endl << endl;

    cout << "1. BUSQUEDA SIMPLE (EXISTE/NOT EXISTE):" << endl;
    cout << "Buscar 20: " << (buscarElemento(miPila, 20) ? "ENCONTRADO" : "NO ENCONTRADO") << endl;
    cout << "Buscar 50: " << (buscarElemento(miPila, 50) ? "ENCONTRADO" : "NO ENCONTRADO") << endl << endl;

    cout << "2. CONTAR OCURRENCIAS:" << endl;
    cout << "Numero de veces que aparece 20: " << contarElemento(miPila, 20) << endl;
    cout << "Numero de veces que aparece 10: " << contarElemento(miPila, 10) << endl << endl;

    cout << "3. ENCONTRAR POSICION (DESDE LA CIMA):" << endl;
    cout << "Posicion del elemento 40: " << posicionElemento(miPila, 40) << endl;
    cout << "Posicion del elemento 10: " << posicionElemento(miPila, 10) << endl;
    cout << "Posicion del elemento 99: " << posicionElemento(miPila, 99) << " (no encontrado)" << endl;

    return 0;
}
