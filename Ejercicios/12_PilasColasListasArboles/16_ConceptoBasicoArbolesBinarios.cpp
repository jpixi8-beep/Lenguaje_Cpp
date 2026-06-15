#include <iostream>

using namespace std;

/*
 * EJERCICIO 16: CONCEPTO BASICO DE ARBOLES BINARIOS
 * =================================================
 *
 * CONCEPTO:
 * Un arbol binario es una estructura de datos jerarquica donde cada nodo
 * tiene como maximo dos hijos (izquierdo y derecho). Es ideal para busquedas
 * eficientes y representacion de jerarquias.
 *
 * ESTRUCTURA DEL NODO:
 * struct NodoArbol {
 *     int dato;
 *     NodoArbol* izquierdo;
 *     NodoArbol* derecho;
 * };
 *
 * OPERACIONES BASICAS:
 * - Insertar nodo
 * - Recorridos (inorden, preorden, postorden)
 * - Buscar elemento
 * - Calcular altura
 * - Contar nodos
 */

// Definicion del nodo del arbol
struct NodoArbol {
    int dato;
    NodoArbol* izquierdo;
    NodoArbol* derecho;

    NodoArbol(int valor) : dato(valor), izquierdo(nullptr), derecho(nullptr) {}
};

// Clase Arbol Binario
class ArbolBinario {
private:
    NodoArbol* raiz;

    // Funcion auxiliar para insertar
    NodoArbol* insertarAux(NodoArbol* nodo, int valor) {
        if (nodo == nullptr) {
            return new NodoArbol(valor);
        }

        if (valor < nodo->dato) {
            nodo->izquierdo = insertarAux(nodo->izquierdo, valor);
        } else {
            nodo->derecho = insertarAux(nodo->derecho, valor);
        }

        return nodo;
    }

    // Funciones de recorrido
    void inordenAux(NodoArbol* nodo) {
        if (nodo != nullptr) {
            inordenAux(nodo->izquierdo);
            cout << nodo->dato << " ";
            inordenAux(nodo->derecho);
        }
    }

    void preordenAux(NodoArbol* nodo) {
        if (nodo != nullptr) {
            cout << nodo->dato << " ";
            preordenAux(nodo->izquierdo);
            preordenAux(nodo->derecho);
        }
    }

    void postordenAux(NodoArbol* nodo) {
        if (nodo != nullptr) {
            postordenAux(nodo->izquierdo);
            postordenAux(nodo->derecho);
            cout << nodo->dato << " ";
        }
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

    // Funcion auxiliar para calcular altura
    int alturaAux(NodoArbol* nodo) {
        if (nodo == nullptr) {
            return 0;
        }

        int alturaIzq = alturaAux(nodo->izquierdo);
        int alturaDer = alturaAux(nodo->derecho);

        return max(alturaIzq, alturaDer) + 1;
    }

    // Funcion auxiliar para contar nodos
    int contarNodosAux(NodoArbol* nodo) {
        if (nodo == nullptr) {
            return 0;
        }

        return 1 + contarNodosAux(nodo->izquierdo) + contarNodosAux(nodo->derecho);
    }

public:
    ArbolBinario() : raiz(nullptr) {}

    // Insertar valor
    void insertar(int valor) {
        raiz = insertarAux(raiz, valor);
    }

    // Recorridos
    void inorden() {
        cout << "Recorrido Inorden: ";
        inordenAux(raiz);
        cout << endl;
    }

    void preorden() {
        cout << "Recorrido Preorden: ";
        preordenAux(raiz);
        cout << endl;
    }

    void postorden() {
        cout << "Recorrido Postorden: ";
        postordenAux(raiz);
        cout << endl;
    }

    // Buscar elemento
    bool buscar(int valor) {
        return buscarAux(raiz, valor);
    }

    // Calcular altura
    int altura() {
        return alturaAux(raiz);
    }

    // Contar nodos
    int contarNodos() {
        return contarNodosAux(raiz);
    }

    // Verificar si esta vacio
    bool estaVacio() {
        return raiz == nullptr;
    }
};

int main() {
    cout << "=== EJERCICIO 16: CONCEPTO BASICO DE ARBOLES BINARIOS ===" << endl << endl;

    ArbolBinario miArbol;

    cout << "1. ARBOL VACIO:" << endl;
    cout << "El arbol esta vacio: " << (miArbol.estaVacio() ? "SI" : "NO") << endl;
    cout << "Altura: " << miArbol.altura() << endl;
    cout << "Numero de nodos: " << miArbol.contarNodos() << endl << endl;

    cout << "2. INSERTANDO ELEMENTOS:" << endl;
    int elementos[] = {50, 30, 70, 20, 40, 60, 80};
    cout << "Insertando: ";
    for(int elemento : elementos) {
        miArbol.insertar(elemento);
        cout << elemento << " ";
    }
    cout << endl << endl;

    cout << "3. RECORRIDOS DEL ARBOL:" << endl;
    miArbol.inorden();
    miArbol.preorden();
    miArbol.postorden();
    cout << endl;

    cout << "4. PROPIEDADES DEL ARBOL:" << endl;
    cout << "Altura del arbol: " << miArbol.altura() << endl;
    cout << "Numero total de nodos: " << miArbol.contarNodos() << endl << endl;

    cout << "5. BUSQUEDA DE ELEMENTOS:" << endl;
    cout << "Buscar 40: " << (miArbol.buscar(40) ? "ENCONTRADO" : "NO ENCONTRADO") << endl;
    cout << "Buscar 25: " << (miArbol.buscar(25) ? "ENCONTRADO" : "NO ENCONTRADO") << endl;

    return 0;
}
