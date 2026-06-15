#include <iostream>

using namespace std;

/*
 * EJERCICIO 12: LISTAS ENLAZADAS - OPERACIONES DE INSERCION Y ELIMINACION
 * ======================================================================
 *
 * Este ejercicio muestra operaciones completas de insercion y eliminacion
 * en listas enlazadas simples.
 */

// Definicion del nodo
struct Nodo {
    int dato;
    Nodo* siguiente;

    Nodo(int valor) : dato(valor), siguiente(nullptr) {}
};

// Clase Lista Enlazada con operaciones completas
class ListaEnlazada {
private:
    Nodo* cabeza;

public:
    ListaEnlazada() : cabeza(nullptr) {}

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

    // Insertar en posicion especifica
    void insertarPosicion(int valor, int posicion) {
        if (posicion < 0) {
            cout << "Posicion invalida" << endl;
            return;
        }

        if (posicion == 0) {
            insertarInicio(valor);
            return;
        }

        Nodo* nuevoNodo = new Nodo(valor);
        Nodo* temp = cabeza;
        int contador = 0;

        // Llegar al nodo anterior a la posicion deseada
        while (temp != nullptr && contador < posicion - 1) {
            temp = temp->siguiente;
            contador++;
        }

        if (temp == nullptr) {
            cout << "Posicion fuera de rango" << endl;
            delete nuevoNodo;
            return;
        }

        nuevoNodo->siguiente = temp->siguiente;
        temp->siguiente = nuevoNodo;
    }

    // Eliminar del inicio
    void eliminarInicio() {
        if (estaVacia()) {
            cout << "La lista esta vacia" << endl;
            return;
        }

        Nodo* temp = cabeza;
        cabeza = cabeza->siguiente;
        delete temp;
    }

    // Eliminar del final
    void eliminarFinal() {
        if (estaVacia()) {
            cout << "La lista esta vacia" << endl;
            return;
        }

        if (cabeza->siguiente == nullptr) {
            delete cabeza;
            cabeza = nullptr;
            return;
        }

        Nodo* temp = cabeza;
        while (temp->siguiente->siguiente != nullptr) {
            temp = temp->siguiente;
        }

        delete temp->siguiente;
        temp->siguiente = nullptr;
    }

    // Mostrar elementos
    void mostrar() {
        if (estaVacia()) {
            cout << "La lista esta vacia." << endl;
            return;
        }

        Nodo* temp = cabeza;
        cout << "Elementos: ";
        while (temp != nullptr) {
            cout << temp->dato << " -> ";
            temp = temp->siguiente;
        }
        cout << "NULL" << endl;
    }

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
    cout << "=== EJERCICIO 12: LISTAS ENLAZADAS - INSERCION Y ELIMINACION ===" << endl << endl;

    ListaEnlazada miLista;

    cout << "1. INSERTANDO ELEMENTOS:" << endl;
    miLista.insertarInicio(10);
    cout << "Insertado 10 al inicio: ";
    miLista.mostrar();

    miLista.insertarFinal(20);
    cout << "Insertado 20 al final: ";
    miLista.mostrar();

    miLista.insertarPosicion(15, 1);
    cout << "Insertado 15 en posicion 1: ";
    miLista.mostrar();

    miLista.insertarInicio(5);
    cout << "Insertado 5 al inicio: ";
    miLista.mostrar();
    cout << "Tamano: " << miLista.tamano() << endl << endl;

    cout << "2. ELIMINANDO ELEMENTOS:" << endl;
    miLista.eliminarInicio();
    cout << "Eliminado del inicio: ";
    miLista.mostrar();

    miLista.eliminarFinal();
    cout << "Eliminado del final: ";
    miLista.mostrar();

    cout << "Tamano final: " << miLista.tamano() << endl;

    return 0;
}
