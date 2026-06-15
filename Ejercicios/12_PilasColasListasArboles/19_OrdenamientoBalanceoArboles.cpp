#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/*
 * EJERCICIO 19: ARBOLES BINARIOS - ORDENAMIENTO Y BALANCEO
 * =======================================================
 *
 * Este ejercicio muestra como usar arboles para ordenamiento y
 * conceptos de balanceo en arboles binarios.
 */

// Definicion del nodo del arbol
struct NodoArbol {
    int dato;
    NodoArbol* izquierdo;
    NodoArbol* derecho;

    NodoArbol(int valor) : dato(valor), izquierdo(nullptr), derecho(nullptr) {}
};

// Clase Arbol Binario con operaciones de ordenamiento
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

    // Recorrido inorden para obtener elementos ordenados
    void inordenAux(NodoArbol* nodo, vector<int>& elementos) {
        if (nodo != nullptr) {
            inordenAux(nodo->izquierdo, elementos);
            elementos.push_back(nodo->dato);
            inordenAux(nodo->derecho, elementos);
        }
    }

    // Calcular altura de un nodo
    int alturaAux(NodoArbol* nodo) {
        if (nodo == nullptr) {
            return 0;
        }

        int alturaIzq = alturaAux(nodo->izquierdo);
        int alturaDer = alturaAux(nodo->derecho);

        return max(alturaIzq, alturaDer) + 1;
    }

    // Calcular factor de balance
    int factorBalance(NodoArbol* nodo) {
        if (nodo == nullptr) {
            return 0;
        }

        return alturaAux(nodo->izquierdo) - alturaAux(nodo->derecho);
    }

    // Verificar si el arbol esta balanceado
    bool estaBalanceadoAux(NodoArbol* nodo) {
        if (nodo == nullptr) {
            return true;
        }

        int balance = factorBalance(nodo);

        if (abs(balance) > 1) {
            return false;
        }

        return estaBalanceadoAux(nodo->izquierdo) && estaBalanceadoAux(nodo->derecho);
    }

    // Funcion para mostrar el factor de balance de cada nodo
    void mostrarFactoresBalanceAux(NodoArbol* nodo, string indent = "") {
        if (nodo != nullptr) {
            mostrarFactoresBalanceAux(nodo->derecho, indent + "  ");
            cout << indent << "Nodo: " << nodo->dato << " (Balance: " << factorBalance(nodo) << ")" << endl;
            mostrarFactoresBalanceAux(nodo->izquierdo, indent + "  ");
        }
    }

    // Funcion para reconstruir arbol balanceado desde vector ordenado
    NodoArbol* construirBalanceado(vector<int>& elementos, int inicio, int fin) {
        if (inicio > fin) {
            return nullptr;
        }

        int medio = inicio + (fin - inicio) / 2;
        NodoArbol* nodo = new NodoArbol(elementos[medio]);

        nodo->izquierdo = construirBalanceado(elementos, inicio, medio - 1);
        nodo->derecho = construirBalanceado(elementos, medio + 1, fin);

        return nodo;
    }

public:
    ArbolBinario() : raiz(nullptr) {}

    void insertar(int valor) {
        raiz = insertarAux(raiz, valor);
    }

    // Obtener elementos ordenados
    vector<int> obtenerOrdenado() {
        vector<int> elementos;
        inordenAux(raiz, elementos);
        return elementos;
    }

    // Mostrar elementos ordenados
    void mostrarOrdenado() {
        vector<int> elementos = obtenerOrdenado();
        cout << "Elementos ordenados: ";
        for(int elemento : elementos) {
            cout << elemento << " ";
        }
        cout << endl;
    }

    // Altura del arbol
    int altura() {
        return alturaAux(raiz);
    }

    // Verificar si esta balanceado
    bool estaBalanceado() {
        return estaBalanceadoAux(raiz);
    }

    // Mostrar factores de balance
    void mostrarFactoresBalance() {
        cout << "Factores de balance de cada nodo:" << endl;
        mostrarFactoresBalanceAux(raiz);
        cout << endl;
    }

    // Balancear el arbol reconstruyendolo
    void balancear() {
        vector<int> elementos = obtenerOrdenado();
        raiz = construirBalanceado(elementos, 0, elementos.size() - 1);
        cout << "Arbol balanceado reconstruido." << endl;
    }

    // Funcion para ordenar un arreglo usando arbol
    static vector<int> ordenarConArbol(vector<int> arreglo) {
        ArbolBinario arbol;

        // Insertar todos los elementos
        for(int elemento : arreglo) {
            arbol.insertar(elemento);
        }

        // Obtener ordenados
        return arbol.obtenerOrdenado();
    }
};

int main() {
    cout << "=== EJERCICIO 19: ARBOLES BINARIOS - ORDENAMIENTO Y BALANCEO ===" << endl << endl;

    ArbolBinario miArbol;

    cout << "1. CONSTRUYENDO ARBOL DESBALANCEADO:" << endl;
    // Insertar elementos en orden para crear un arbol desbalanceado
    int elementos[] = {10, 20, 30, 40, 50, 60, 70};
    cout << "Insertando elementos en orden: ";
    for(int elemento : elementos) {
        miArbol.insertar(elemento);
        cout << elemento << " ";
    }
    cout << endl << endl;

    cout << "2. PROPIEDADES DEL ARBOL DESBALANCEADO:" << endl;
    cout << "Altura: " << miArbol.altura() << endl;
    cout << "Esta balanceado: " << (miArbol.estaBalanceado() ? "SI" : "NO") << endl;
    miArbol.mostrarFactoresBalance();

    cout << "3. ELEMENTOS ORDENADOS:" << endl;
    miArbol.mostrarOrdenado();
    cout << endl;

    cout << "4. BALANCEANDO EL ARBOL:" << endl;
    miArbol.balancear();
    cout << "Altura despues de balancear: " << miArbol.altura() << endl;
    cout << "Esta balanceado: " << (miArbol.estaBalanceado() ? "SI" : "NO") << endl;
    miArbol.mostrarFactoresBalance();

    cout << "5. ORDENAMIENTO DE UN ARREGLO USANDO ARBOL:" << endl;
    vector<int> arregloDesordenado = {64, 34, 25, 12, 22, 11, 90, 5, 77, 30};
    cout << "Arreglo original: ";
    for(int num : arregloDesordenado) {
        cout << num << " ";
    }
    cout << endl;

    vector<int> arregloOrdenado = ArbolBinario::ordenarConArbol(arregloDesordenado);
    cout << "Arreglo ordenado: ";
    for(int num : arregloOrdenado) {
        cout << num << " ";
    }
    cout << endl << endl;

    cout << "VENTAJAS DEL BALANCEO:" << endl;
    cout << "- Busquedas mas eficientes (O(log n) en lugar de O(n))" << endl;
    cout << "- Mejor rendimiento en operaciones" << endl;
    cout << "- Menor altura del arbol" << endl;

    return 0;
}
