#include <iostream>
#include <queue>

using namespace std;

/*
 * EJERCICIO 06: CONCEPTO BASICO DE COLAS (QUEUE)
 * ===============================================
 *
 * CONCEPTO:
 * Una cola es una estructura de datos FIFO (First In, First Out),
 * donde el primer elemento que entra es el primero en salir.
 * Es como una fila de personas esperando en un banco.
 *
 * OPERACIONES BASICAS:
 * - push(): Agregar elemento al final de la cola
 * - pop(): Remover elemento del frente de la cola
 * - front(): Ver elemento del frente sin removerlo
 * - back(): Ver elemento del final sin removerlo
 * - empty(): Verificar si esta vacia
 * - size(): Obtener numero de elementos
 *
 * DECLARACION E INICIALIZACION:
 * queue<int> miCola;  // Cola de enteros
 * queue<string> colaCadenas;  // Cola de cadenas
 */

int main() {
    cout << "=== EJERCICIO 06: CONCEPTO BASICO DE COLAS ===" << endl << endl;

    // Declaracion e inicializacion
    queue<int> miCola;

    cout << "1. COLA VACIA:" << endl;
    cout << "La cola esta vacia: " << (miCola.empty() ? "SI" : "NO") << endl;
    cout << "Tamano de la cola: " << miCola.size() << endl << endl;

    cout << "2. AGREGANDO ELEMENTOS (PUSH):" << endl;
    miCola.push(10);
    cout << "Push 10 - Tamano: " << miCola.size() << ", Frente: " << miCola.front() << ", Final: " << miCola.back() << endl;

    miCola.push(20);
    cout << "Push 20 - Tamano: " << miCola.size() << ", Frente: " << miCola.front() << ", Final: " << miCola.back() << endl;

    miCola.push(30);
    cout << "Push 30 - Tamano: " << miCola.size() << ", Frente: " << miCola.front() << ", Final: " << miCola.back() << endl << endl;

    cout << "3. VER ELEMENTOS:" << endl;
    cout << "Elemento del frente: " << miCola.front() << endl;
    cout << "Elemento del final: " << miCola.back() << endl << endl;

    cout << "4. REMOVIENDO ELEMENTOS (POP):" << endl;
    cout << "Antes del pop - Frente: " << miCola.front() << ", Tamano: " << miCola.size() << endl;
    miCola.pop();
    cout << "Despues del pop - Frente: " << miCola.front() << ", Tamano: " << miCola.size() << endl;
    miCola.pop();
    cout << "Otro pop - Frente: " << miCola.front() << ", Tamano: " << miCola.size() << endl << endl;

    cout << "5. COLA FINAL:" << endl;
    cout << "La cola esta vacia: " << (miCola.empty() ? "SI" : "NO") << endl;
    cout << "Tamano final: " << miCola.size() << endl;

    return 0;
}
