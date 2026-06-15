#include <iostream>
#include <stack>

using namespace std;

/*
 * EJERCICIO 01: CONCEPTO BASICO DE PILAS (STACK)
 * ===============================================
 *
 * CONCEPTO:
 * Una pila es una estructura de datos LIFO (Last In, First Out),
 * donde el ultimo elemento que entra es el primero en salir.
 * Es como una pila de platos: el ultimo plato que pones es el primero que sacas.
 *
 * OPERACIONES BASICAS:
 * - push(): Agregar elemento a la cima
 * - pop(): Remover elemento de la cima
 * - top(): Ver elemento de la cima sin removerlo
 * - empty(): Verificar si esta vacia
 * - size(): Obtener numero de elementos
 *
 * DECLARACION E INICIALIZACION:
 * stack<int> miPila;  // Pila de enteros
 * stack<string> pilaCadenas;  // Pila de cadenas
 */

int main() {
    cout << "=== EJERCICIO 01: CONCEPTO BASICO DE PILAS ===" << endl << endl;

    // Declaracion e inicializacion
    stack<int> miPila;

    cout << "1. PILA VACIA:" << endl;
    cout << "La pila esta vacia: " << (miPila.empty() ? "SI" : "NO") << endl;
    cout << "Tamano de la pila: " << miPila.size() << endl << endl;

    cout << "2. AGREGANDO ELEMENTOS (PUSH):" << endl;
    miPila.push(10);
    cout << "Push 10 - Tamano: " << miPila.size() << endl;

    miPila.push(20);
    cout << "Push 20 - Tamano: " << miPila.size() << endl;

    miPila.push(30);
    cout << "Push 30 - Tamano: " << miPila.size() << endl << endl;

    cout << "3. VER ELEMENTO DE LA CIMA (TOP):" << endl;
    cout << "Elemento en la cima: " << miPila.top() << endl << endl;

    cout << "4. REMOVIENDO ELEMENTOS (POP):" << endl;
    cout << "Antes del pop - Cima: " << miPila.top() << ", Tamano: " << miPila.size() << endl;
    miPila.pop();
    cout << "Despues del pop - Cima: " << miPila.top() << ", Tamano: " << miPila.size() << endl;
    miPila.pop();
    cout << "Otro pop - Cima: " << miPila.top() << ", Tamano: " << miPila.size() << endl << endl;

    cout << "5. PILA FINAL:" << endl;
    cout << "La pila esta vacia: " << (miPila.empty() ? "SI" : "NO") << endl;
    cout << "Tamano final: " << miPila.size() << endl;

    return 0;
}
