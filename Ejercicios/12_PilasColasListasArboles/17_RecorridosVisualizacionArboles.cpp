#include <iostream>
#include <queue>

using namespace std;

/*
 * EJERCICIO 17: ARBOLES BINARIOS - RECORRIDOS Y VISUALIZACION
 * ==========================================================
 *
 * Este ejercicio muestra diferentes formas de recorrer un arbol binario
 * y visualizar su estructura.
 */

// Definicion del nodo del arbol
struct NodoArbol {
    int dato;
    NodoArbol* izquierdo;
    NodoArbol* derecho;

    NodoArbol(int valor) : dato(valor), izquierdo(nullptr), derecho(nullptr) {}
};

// Clase Arbol Binario con recorridos avanzados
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

    // Recorridos recursivos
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

    // Recorrido por niveles (BFS)
    void porNivelesAux(NodoArbol* nodo) {
        if (nodo == nullptr) return;

        queue<NodoArbol*> cola;
        cola.push(nodo);

        while (!cola.empty()) {
            NodoArbol* actual = cola.front();
            cola.pop();

            cout << actual->dato << " ";

            if (actual->izquierdo != nullptr) {
                cola.push(actual->izquierdo);
            }
            if (actual->derecho != nullptr) {
                cola.push(actual->derecho);
            }
        }
    }

    // Funcion para imprimir el arbol visualmente
    void imprimirArbolAux(NodoArbol* nodo, int espacio = 0) {
        if (nodo == nullptr) return;

        espacio += 5;

        imprimirArbolAux(nodo->derecho, espacio);

        cout << endl;
        for (int i = 5; i < espacio; i++) {
            cout << " ";
        }
        cout << nodo->dato << endl;

        imprimirArbolAux(nodo->izquierdo, espacio);
    }

    // Contar hojas
    int contarHojasAux(NodoArbol* nodo) {
        if (nodo == nullptr) {
            return 0;
        }

        if (nodo->izquierdo == nullptr && nodo->derecho == nullptr) {
            return 1;
        }

        return contarHojasAux(nodo->izquierdo) + contarHojasAux(nodo->derecho);
    }

public:
    ArbolBinario() : raiz(nullptr) {}

    void insertar(int valor) {
        raiz = insertarAux(raiz, valor);
    }

    // Recorridos
    void inorden() {
        cout << "Inorden: ";
        inordenAux(raiz);
        cout << endl;
    }

    void preorden() {
        cout << "Preorden: ";
        preordenAux(raiz);
        cout << endl;
    }

    void postorden() {
        cout << "Postorden: ";
        postordenAux(raiz);
        cout << endl;
    }

    void porNiveles() {
        cout << "Por niveles: ";
        porNivelesAux(raiz);
        cout << endl;
    }

    // Imprimir arbol visualmente
    void imprimirArbol() {
        cout << "Representacion visual del arbol:" << endl;
        imprimirArbolAux(raiz);
        cout << endl;
    }

    // Contar hojas
    int contarHojas() {
        return contarHojasAux(raiz);
    }

    // Verificar si es arbol completo
    bool esCompleto() {
        if (raiz == nullptr) return true;

        queue<NodoArbol*> cola;
        cola.push(raiz);
        bool encontradoNulo = false;

        while (!cola.empty()) {
            NodoArbol* actual = cola.front();
            cola.pop();

            if (actual == nullptr) {
                encontradoNulo = true;
            } else {
                if (encontradoNulo) {
                    return false; // Encontramos un nodo despues de un nulo
                }
                cola.push(actual->izquierdo);
                cola.push(actual->derecho);
            }
        }

        return true;
    }
};

int main() {
    cout << "=== EJERCICIO 17: ARBOLES BINARIOS - RECORRIDOS Y VISUALIZACION ===" << endl << endl;

    ArbolBinario miArbol;

    cout << "Construyendo arbol con elementos: 50, 30, 70, 20, 40, 60, 80" << endl;
    int elementos[] = {50, 30, 70, 20, 40, 60, 80};
    for(int elemento : elementos) {
        miArbol.insertar(elemento);
    }
    cout << endl;

    cout << "1. RECORRIDOS DEL ARBOL:" << endl;
    miArbol.inorden();
    miArbol.preorden();
    miArbol.postorden();
    miArbol.porNiveles();
    cout << endl;

    cout << "2. REPRESENTACION VISUAL DEL ARBOL:" << endl;
    miArbol.imprimirArbol();
    cout << endl;

    cout << "3. PROPIEDADES DEL ARBOL:" << endl;
    cout << "Numero de hojas: " << miArbol.contarHojas() << endl;
    cout << "Es arbol completo: " << (miArbol.esCompleto() ? "SI" : "NO") << endl << endl;

    cout << "EXPLICACION DE LOS RECORRIDOS:" << endl;
    cout << "- Inorden: Izquierda, Raiz, Derecha (ordenado)" << endl;
    cout << "- Preorden: Raiz, Izquierda, Derecha" << endl;
    cout << "- Postorden: Izquierda, Derecha, Raiz" << endl;
    cout << "- Por niveles: Nivel por nivel (BFS)" << endl;

    return 0;
}
