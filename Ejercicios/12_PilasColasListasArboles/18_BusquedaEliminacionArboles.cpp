#include <iostream>

using namespace std;

/*
 * EJERCICIO 18: ARBOLES BINARIOS - BUSQUEDA Y ELIMINACION
 * ======================================================
 *
 * Este ejercicio muestra operaciones avanzadas de busqueda y eliminacion
 * en arboles binarios de busqueda.
 */

// Definicion del nodo del arbol
struct NodoArbol {
    int dato;
    NodoArbol* izquierdo;
    NodoArbol* derecho;

    NodoArbol(int valor) : dato(valor), izquierdo(nullptr), derecho(nullptr) {}
};

// Clase Arbol Binario de Busqueda
class ArbolBinarioBusqueda {
private:
    NodoArbol* raiz;

    // Funcion auxiliar para insertar
    NodoArbol* insertarAux(NodoArbol* nodo, int valor) {
        if (nodo == nullptr) {
            return new NodoArbol(valor);
        }

        if (valor < nodo->dato) {
            nodo->izquierdo = insertarAux(nodo->izquierdo, valor);
        } else if (valor > nodo->dato) {
            nodo->derecho = insertarAux(nodo->derecho, valor);
        }

        return nodo;
    }

    // Funcion auxiliar para buscar
    bool buscarAux(NodoArbol* nodo, int valor) {
        if (nodo == nullptr) {
            return false;
        }

        if (nodo->dato == valor) {
            return true;
        }

        if (valor < nodo->dato) {
            return buscarAux(nodo->izquierdo, valor);
        } else {
            return buscarAux(nodo->derecho, valor);
        }
    }

    // Encontrar el nodo con valor minimo
    NodoArbol* encontrarMinimo(NodoArbol* nodo) {
        while (nodo->izquierdo != nullptr) {
            nodo = nodo->izquierdo;
        }
        return nodo;
    }

    // Funcion auxiliar para eliminar
    NodoArbol* eliminarAux(NodoArbol* nodo, int valor) {
        if (nodo == nullptr) {
            return nodo;
        }

        if (valor < nodo->dato) {
            nodo->izquierdo = eliminarAux(nodo->izquierdo, valor);
        } else if (valor > nodo->dato) {
            nodo->derecho = eliminarAux(nodo->derecho, valor);
        } else {
            // Nodo encontrado
            if (nodo->izquierdo == nullptr) {
                NodoArbol* temp = nodo->derecho;
                delete nodo;
                return temp;
            } else if (nodo->derecho == nullptr) {
                NodoArbol* temp = nodo->izquierdo;
                delete nodo;
                return temp;
            }

            // Nodo con dos hijos
            NodoArbol* temp = encontrarMinimo(nodo->derecho);
            nodo->dato = temp->dato;
            nodo->derecho = eliminarAux(nodo->derecho, temp->dato);
        }

        return nodo;
    }

    // Funcion para mostrar el camino a un nodo
    void mostrarCaminoAux(NodoArbol* nodo, int valor, string camino) {
        if (nodo == nullptr) {
            cout << "Valor no encontrado en el arbol." << endl;
            return;
        }

        camino += " -> " + to_string(nodo->dato);

        if (nodo->dato == valor) {
            cout << "Camino al valor " << valor << ": " << camino << endl;
            return;
        }

        if (valor < nodo->dato) {
            mostrarCaminoAux(nodo->izquierdo, valor, camino);
        } else {
            mostrarCaminoAux(nodo->derecho, valor, camino);
        }
    }

    // Funcion para encontrar el padre de un nodo
    NodoArbol* encontrarPadre(NodoArbol* nodo, int valor, NodoArbol* padre = nullptr) {
        if (nodo == nullptr) {
            return nullptr;
        }

        if (nodo->dato == valor) {
            return padre;
        }

        if (valor < nodo->dato) {
            return encontrarPadre(nodo->izquierdo, valor, nodo);
        } else {
            return encontrarPadre(nodo->derecho, valor, nodo);
        }
    }

    // Recorrido inorden para mostrar elementos
    void inordenAux(NodoArbol* nodo) {
        if (nodo != nullptr) {
            inordenAux(nodo->izquierdo);
            cout << nodo->dato << " ";
            inordenAux(nodo->derecho);
        }
    }

public:
    ArbolBinarioBusqueda() : raiz(nullptr) {}

    void insertar(int valor) {
        raiz = insertarAux(raiz, valor);
    }

    bool buscar(int valor) {
        return buscarAux(raiz, valor);
    }

    void eliminar(int valor) {
        if (buscar(valor)) {
            raiz = eliminarAux(raiz, valor);
            cout << "Valor " << valor << " eliminado del arbol." << endl;
        } else {
            cout << "Valor " << valor << " no encontrado en el arbol." << endl;
        }
    }

    void mostrarCamino(int valor) {
        mostrarCaminoAux(raiz, valor, "");
    }

    NodoArbol* obtenerPadre(int valor) {
        return encontrarPadre(raiz, valor);
    }

    void inorden() {
        cout << "Arbol (inorden): ";
        inordenAux(raiz);
        cout << endl;
    }
};

int main() {
    cout << "=== EJERCICIO 18: ARBOLES BINARIOS - BUSQUEDA Y ELIMINACION ===" << endl << endl;

    ArbolBinarioBusqueda miArbol;

    cout << "Construyendo Arbol Binario de Busqueda..." << endl;
    int elementos[] = {50, 30, 70, 20, 40, 60, 80, 15, 25, 35, 45};
    cout << "Insertando elementos: ";
    for(int elemento : elementos) {
        miArbol.insertar(elemento);
        cout << elemento << " ";
    }
    cout << endl << endl;

    miArbol.inorden();

    cout << "1. BUSQUEDA DE ELEMENTOS:" << endl;
    cout << "Buscar 40: " << (miArbol.buscar(40) ? "ENCONTRADO" : "NO ENCONTRADO") << endl;
    cout << "Buscar 55: " << (miArbol.buscar(55) ? "ENCONTRADO" : "NO ENCONTRADO") << endl << endl;

    cout << "2. MOSTRANDO CAMINOS:" << endl;
    miArbol.mostrarCamino(15);
    miArbol.mostrarCamino(45);
    miArbol.mostrarCamino(70);
    cout << endl;

    cout << "3. ELIMINANDO ELEMENTOS:" << endl;
    cout << "Antes de eliminar:" << endl;
    miArbol.inorden();

    miArbol.eliminar(20); // Nodo hoja
    miArbol.inorden();

    miArbol.eliminar(30); // Nodo con un hijo
    miArbol.inorden();

    miArbol.eliminar(50); // Nodo raiz con dos hijos
    miArbol.inorden();

    cout << endl;
    cout << "4. BUSQUEDA DESPUES DE ELIMINACIONES:" << endl;
    cout << "Buscar 20: " << (miArbol.buscar(20) ? "ENCONTRADO" : "NO ENCONTRADO") << endl;
    cout << "Buscar 40: " << (miArbol.buscar(40) ? "ENCONTRADO" : "NO ENCONTRADO") << endl;

    return 0;
}
