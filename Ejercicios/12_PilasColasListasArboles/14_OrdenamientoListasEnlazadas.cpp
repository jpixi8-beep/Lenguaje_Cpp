#include <iostream>

using namespace std;

/*
 * EJERCICIO 14: LISTAS ENLAZADAS - ORDENAMIENTO
 * ============================================
 *
 * Este ejercicio muestra como ordenar elementos en una lista enlazada
 * usando diferentes algoritmos de ordenamiento.
 */

// Definicion del nodo
struct Nodo {
    int dato;
    Nodo* siguiente;

    Nodo(int valor) : dato(valor), siguiente(nullptr) {}
};

// Clase Lista Enlazada con ordenamiento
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

    // Ordenamiento por burbuja
    void ordenarBurbuja() {
        if (cabeza == nullptr || cabeza->siguiente == nullptr) {
            return; // Lista vacia o con un elemento
        }

        bool intercambiado;
        do {
            intercambiado = false;
            Nodo* actual = cabeza;
            Nodo* siguiente = cabeza->siguiente;

            while (siguiente != nullptr) {
                if (actual->dato > siguiente->dato) {
                    // Intercambiar datos
                    int temp = actual->dato;
                    actual->dato = siguiente->dato;
                    siguiente->dato = temp;
                    intercambiado = true;
                }
                actual = siguiente;
                siguiente = siguiente->siguiente;
            }
        } while (intercambiado);
    }

    // Ordenamiento por insercion
    void ordenarInsercion() {
        if (cabeza == nullptr || cabeza->siguiente == nullptr) {
            return;
        }

        Nodo* ordenado = nullptr;

        Nodo* actual = cabeza;
        while (actual != nullptr) {
            Nodo* siguiente = actual->siguiente;

            // Insertar actual en la lista ordenada
            if (ordenado == nullptr || ordenado->dato >= actual->dato) {
                actual->siguiente = ordenado;
                ordenado = actual;
            } else {
                Nodo* temp = ordenado;
                while (temp->siguiente != nullptr && temp->siguiente->dato < actual->dato) {
                    temp = temp->siguiente;
                }
                actual->siguiente = temp->siguiente;
                temp->siguiente = actual;
            }

            actual = siguiente;
        }

        cabeza = ordenado;
    }

    // Ordenar usando metodo de seleccion
    void ordenarSeleccion() {
        Nodo* actual = cabeza;

        while (actual != nullptr) {
            Nodo* minimo = actual;
            Nodo* temp = actual->siguiente;

            // Encontrar el minimo en la lista no ordenada
            while (temp != nullptr) {
                if (temp->dato < minimo->dato) {
                    minimo = temp;
                }
                temp = temp->siguiente;
            }

            // Intercambiar datos
            if (minimo != actual) {
                int tempDato = actual->dato;
                actual->dato = minimo->dato;
                minimo->dato = tempDato;
            }

            actual = actual->siguiente;
        }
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

    // Crear copia de la lista para demostraciones
    ListaEnlazada* copiar() {
        ListaEnlazada* nuevaLista = new ListaEnlazada();
        Nodo* temp = cabeza;
        while (temp != nullptr) {
            nuevaLista->insertarFinal(temp->dato);
            temp = temp->siguiente;
        }
        return nuevaLista;
    }
};

int main() {
    cout << "=== EJERCICIO 14: LISTAS ENLAZADAS - ORDENAMIENTO ===" << endl << endl;

    ListaEnlazada listaOriginal;

    // Crear lista desordenada
    int elementos[] = {64, 34, 25, 12, 22, 11, 90};
    cout << "Creando lista desordenada: ";
    for(int elemento : elementos) {
        listaOriginal.insertarFinal(elemento);
        cout << elemento << " ";
    }
    cout << endl << endl;

    cout << "Lista original: ";
    listaOriginal.mostrar();
    cout << endl;

    // Ordenamiento Burbuja
    cout << "1. ORDENAMIENTO POR BURBUJA:" << endl;
    ListaEnlazada* listaBurbuja = listaOriginal.copiar();
    listaBurbuja->ordenarBurbuja();
    listaBurbuja->mostrar();
    delete listaBurbuja;
    cout << endl;

    // Ordenamiento Insercion
    cout << "2. ORDENAMIENTO POR INSERCION:" << endl;
    ListaEnlazada* listaInsercion = listaOriginal.copiar();
    listaInsercion->ordenarInsercion();
    listaInsercion->mostrar();
    delete listaInsercion;
    cout << endl;

    // Ordenamiento Seleccion
    cout << "3. ORDENAMIENTO POR SELECCION:" << endl;
    ListaEnlazada* listaSeleccion = listaOriginal.copiar();
    listaSeleccion->ordenarSeleccion();
    listaSeleccion->mostrar();
    delete listaSeleccion;

    return 0;
}
