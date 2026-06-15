#include <iostream>
#include <queue>
#include <string>

using namespace std;

/*
 * EJERCICIO 09: COLA CON CADENAS - SIMULACION DE COLA DE IMPRESION
 * ===============================================================
 *
 * Este ejercicio simula una cola de impresion usando una cola de cadenas.
 * Los documentos se agregan a la cola y se procesan en orden FIFO.
 */

void mostrarColaImpresion(queue<string> cola) {
    if (cola.empty()) {
        cout << "La cola de impresion esta vacia." << endl;
        return;
    }

    cout << "Documentos en cola de impresion:" << endl;
    int posicion = 1;
    while (!cola.empty()) {
        cout << posicion << ". " << cola.front() << endl;
        cola.pop();
        posicion++;
    }
}

int main() {
    cout << "=== EJERCICIO 09: COLA CON CADENAS - SIMULACION DE COLA DE IMPRESION ===" << endl << endl;

    queue<string> colaImpresion;

    cout << "Simulando una cola de impresion..." << endl << endl;

    // Agregar documentos a la cola
    cout << "1. AGREGANDO DOCUMENTOS A LA COLA:" << endl;
    colaImpresion.push("Informe_Mensual.pdf");
    cout << "Agregado: Informe_Mensual.pdf" << endl;

    colaImpresion.push("Carta_Cliente.docx");
    cout << "Agregado: Carta_Cliente.docx" << endl;

    colaImpresion.push("Factura_001.pdf");
    cout << "Agregado: Factura_001.pdf" << endl;

    colaImpresion.push("Presentacion.pptx");
    cout << "Agregado: Presentacion.pptx" << endl;

    colaImpresion.push("Contrato_Legal.pdf");
    cout << "Agregado: Contrato_Legal.pdf" << endl << endl;

    cout << "2. ESTADO ACTUAL DE LA COLA:" << endl;
    mostrarColaImpresion(colaImpresion);
    cout << "Total de documentos: " << colaImpresion.size() << endl << endl;

    cout << "3. PROCESANDO DOCUMENTOS (IMPRIMIENDO):" << endl;
    while (!colaImpresion.empty()) {
        string documentoActual = colaImpresion.front();
        cout << "Imprimiendo: " << documentoActual << "..." << endl;
        colaImpresion.pop();
        cout << "Completado. Documentos restantes: " << colaImpresion.size() << endl << endl;
    }

    cout << "4. COLA FINAL:" << endl;
    cout << "La cola de impresion esta vacia: " << (colaImpresion.empty() ? "SI" : "NO") << endl;

    return 0;
}
