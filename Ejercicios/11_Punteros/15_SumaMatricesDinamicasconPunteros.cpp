/*
 * EJERCICIO 9: SUMA DE MATRICES DINaMICAS CON PUNTEROS
 * =====================================================
 * 
 * OBJETIVO:
 * Crear dos matrices dinamicas y sumar sus elementos elemento por elemento.
 * La matriz resultante contendra la suma de los elementos correspondientes.
 * 
 * CONCEPTO:\n * C[i][j] = A[i][j] + B[i][j]\n */

#include <iostream>
using namespace std;

int** crearMatriz(int filas, int columnas) {
    int **matriz = new int*[filas];
    for (int i = 0; i < filas; i++) {
        matriz[i] = new int[columnas]();
    }
    return matriz;
}

void llenarMatriz(int **matriz, int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "[" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
}

void mostrarMatriz(int **matriz, int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << "\\t";
        }
        cout << endl;
    }
}

void sumarMatrices(int **A, int **B, int **C, int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

void liberarMatriz(int **matriz, int filas) {
    for (int i = 0; i < filas; i++) {
        delete[] matriz[i];
    }
    delete[] matriz;
}

int main() {
    cout << "=== SUMA DE MATRICES DINaMICAS ===" << endl;
    cout << endl;
    
    int filas, columnas;
    cout << "Ingrese filas: ";
    cin >> filas;
    cout << "Ingrese columnas: ";
    cin >> columnas;
    
    int **A = crearMatriz(filas, columnas);
    int **B = crearMatriz(filas, columnas);
    int **C = crearMatriz(filas, columnas);
    
    cout << "\\nMatriz A:" << endl;
    llenarMatriz(A, filas, columnas);
    
    cout << "\\nMatriz B:" << endl;
    llenarMatriz(B, filas, columnas);
    
    sumarMatrices(A, B, C, filas, columnas);
    
    cout << "\\nMatriz A:" << endl;
    mostrarMatriz(A, filas, columnas);
    
    cout << "\\nMatriz B:" << endl;
    mostrarMatriz(B, filas, columnas);
    
    cout << "\\nMatriz C (A + B):" << endl;
    mostrarMatriz(C, filas, columnas);
    
    liberarMatriz(A, filas);
    liberarMatriz(B, filas);
    liberarMatriz(C, filas);
    
    return 0;
}


