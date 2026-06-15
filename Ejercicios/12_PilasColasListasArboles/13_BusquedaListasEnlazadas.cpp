#include <iostream>

using namespace std;

/*
 * EJERCICIO 13: LISTAS ENLAZADAS - OPERACIONES DE BUSQUEDA
 * =======================================================
 *
 * Este ejercicio muestra diferentes formas de buscar elementos en listas enlazadas.
 */

// Definicion del nodo
struct Nodo {
    int dato;
    Nodo* siguiente;

    Nodo(int valor) : dato(valor), siguiente(nullptr) {}
};

// Clase Lista Enlazada con operaciones de busqueda
class ListaEnlazada {
private:
    Nodo* cabeza;

public:
    ListaEnlazada() : cabeza(nullptr) {}

    void insertarFinal(int valor) {
        Nodo* nuevoNodo = new Nodo(valor);

        if (cabeza == nullptr) {
            cabeza = nuevoNodo;
            return;
        }

        Nodo* temp = cabeza;
        while (temp->siguiente != nullptr) {
            temp = temp->siguiente;
        }
        temp->siguiente = nuevoNodo;
    }

    // Buscar elemento - devuelve true si existe
    bool buscar(int valor) {
        Nodo* temp = cabeza;
        while (temp != nullptr) {
            if (temp->dato == valor) {
                return true;
            }
            temp = temp->siguiente;
        }
        return false;
    }

    // Buscar y devolver posicion (0-based)
    int buscarPosicion(int valor) {
        Nodo* temp = cabeza;
        int posicion = 0;

        while (temp != nullptr) {
            if (temp->dato == valor) {
                return posicion;
            }
            temp = temp->siguiente;
            posicion++;
        }
        return -1; // No encontrado
    }

    // Contar ocurrencias de un elemento
    int contarOcurrencias(int valor) {
        Nodo* temp = cabeza;
        int contador = 0;

        while (temp != nullptr) {
            if (temp->dato == valor) {
                contador++;
            }
            temp = temp->siguiente;
        }
        return contador;
    }

    // Buscar el elemento maximo
    int buscarMaximo() {
        if (cabeza == nullptr) {
            return -1; // Lista vacia
        }

        int maximo = cabeza->dato;
        Nodo* temp = cabeza->siguiente;

        while (temp != nullptr) {
            if (temp->dato > maximo) {
                maximo = temp->dato;
            }
            temp = temp->siguiente;
        }
        return maximo;
    }

    // Buscar el elemento minimo
    int buscarMinimo() {
        if (cabeza == nullptr) {
            return -1; // Lista vacia
        }

        int minimo = cabeza->dato;
        Nodo* temp = cabeza->siguiente;

        while (temp != nullptr) {
            if (temp->dato < minimo) {
                minimo = temp->dato;
            }
            temp = temp->siguiente;
        }
        return minimo;
    }

    void mostrar() {
        if (cabeza == nullptr) {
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
};

int main() {
    cout << "=== EJERCICIO 13: LISTAS ENLAZADAS - OPERACIONES DE BUSQUEDA ===" << endl << endl;

    ListaEnlazada miLista;

    // Crear lista con elementos repetidos
    int elementos[] = {10, 20, 30, 20, 40, 20, 50};
    cout << "Creando lista con elementos: ";
    for(int elemento : elementos) {
        miLista.insertarFinal(elemento);
        cout << elemento << " ";
    }
    cout << endl << endl;

    miLista.mostrar();
    cout << endl;

    cout << "1. BUSQUEDA SIMPLE:" << endl;
    cout << "Buscar 20: " << (miLista.buscar(20) ? "ENCONTRADO" : "NO ENCONTRADO") << endl;
    cout << "Buscar 99: " << (miLista.buscar(99) ? "ENCONTRADO" : "NO ENCONTRADO") << endl << endl;

    cout << "2. BUSQUEDA POR POSICION:" << endl;
    cout << "Posicion de 30: " << miLista.buscarPosicion(30) << endl;
    cout << "Posicion de 40: " << miLista.buscarPosicion(40) << endl;
    cout << "Posicion de 99: " << miLista.buscarPosicion(99) << " (no encontrado)" << endl << endl;

    cout << "3. CONTAR OCURRENCIAS:" << endl;
    cout << "Ocurrencias de 20: " << miLista.contarOcurrencias(20) << endl;
    cout << "Ocurrencias de 10: " << miLista.contarOcurrencias(10) << endl << endl;

    cout << "4. BUSQUEDA DE MAXIMO Y MINIMO:" << endl;
    cout << "Elemento maximo: " << miLista.buscarMaximo() << endl;
    cout << "Elemento minimo: " << miLista.buscarMinimo() << endl;

    return 0;
}
