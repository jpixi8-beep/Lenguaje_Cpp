#include <iostream>

using namespace std;

/*
 * EJERCICIO 11: CONCEPTO BASICO DE LISTAS ENLAZADAS
 * =================================================
 *
 * CONCEPTO:
 * Una lista enlazada es una estructura de datos dinamica donde cada elemento
 * (nodo) contiene datos y un puntero al siguiente nodo. Permite inserciones
 * y eliminaciones eficientes en cualquier posicion.
 *
 * ESTRUCTURA DEL NODO:
 * struct Nodo {
 *     int dato;
 *     Nodo* siguiente;
 * };
 *
 * OPERACIONES BASICAS:
 * - Insertar al inicio
 * - Insertar al final
 * - Eliminar del inicio
 * - Eliminar del final
 * - Mostrar elementos
 * - Buscar elementos
 */

// Definicion del nodo
struct Nodo {
    int dato;
    Nodo* siguiente;

    Nodo(int valor) : dato(valor), siguiente(nullptr) {}
};

// Clase Lista Enlazada
class ListaEnlazada {
private:
    Nodo* cabeza;

public:
    ListaEnlazada() : cabeza(nullptr) {}

    // Verificar si esta vacia
    bool estaVacia() {
        return cabeza == nullptr;
    }

    // Insertar al inicio
    void insertarInicio(int valor) {
        Nodo* nuevoNodo = new Nodo(valor);
        nuevoNodo->siguiente = cabeza;
        cabeza = nuevoNodo;
    }

    // Insertar al final
    void insertarFinal(int valor) {
        Nodo* nuevoNodo = new Nodo(valor);

        if (estaVacia()) {
            cabeza = nuevoNodo;
            return;
        }

        Nodo* temp = cabeza;
        while (temp->siguiente != nullptr) {
            temp = temp->siguiente;
        }
        temp->siguiente = nuevoNodo;
    }

    // Mostrar elementos
    void mostrar() {
        if (estaVacia()) {
            cout << "La lista esta vacia." << endl;
            return;
        }

        Nodo* temp = cabeza;
        cout << "Elementos de la lista: ";
        while (temp != nullptr) {
            cout << temp->dato << " -> ";
            temp = temp->siguiente;
        }
        cout << "NULL" << endl;
    }

    // Obtener tamano
    int tamano() {
        int contador = 0;
        Nodo* temp = cabeza;
        while (temp != nullptr) {
            contador++;
            temp = temp->siguiente;
        }
        return contador;
    }
};

int main() {
    cout << "=== EJERCICIO 11: CONCEPTO BASICO DE LISTAS ENLAZADAS ===" << endl << endl;

    ListaEnlazada miLista;

    cout << "1. LISTA VACIA:" << endl;
    cout << "La lista esta vacia: " << (miLista.estaVacia() ? "SI" : "NO") << endl;
    cout << "Tamano: " << miLista.tamano() << endl << endl;

    cout << "2. INSERTANDO ELEMENTOS AL INICIO:" << endl;
    miLista.insertarInicio(10);
    cout << "Insertado 10 al inicio" << endl;
    miLista.mostrar();

    miLista.insertarInicio(20);
    cout << "Insertado 20 al inicio" << endl;
    miLista.mostrar();

    miLista.insertarInicio(30);
    cout << "Insertado 30 al inicio" << endl;
    miLista.mostrar();
    cout << "Tamano actual: " << miLista.tamano() << endl << endl;

    cout << "3. INSERTANDO ELEMENTOS AL FINAL:" << endl;
    miLista.insertarFinal(40);
    cout << "Insertado 40 al final" << endl;
    miLista.mostrar();

    miLista.insertarFinal(50);
    cout << "Insertado 50 al final" << endl;
    miLista.mostrar();
    cout << "Tamano final: " << miLista.tamano() << endl;

    return 0;
}
