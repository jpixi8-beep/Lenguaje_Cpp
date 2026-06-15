/*
 * EJERCICIO 10: MATRIZ DINAMICA TRANSPUESTA
 * ==========================================
 * 
 * OBJETIVO:
 * Transposar una matriz dinamica. La transpuesta intercambia filas y columnas.
 * 
 * CONCEPTO:
 * Si A[i][j] es la matriz original
 * Entonces A_T[j][i] es la transpuesta
 */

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
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
}

void mostrarMatriz(int **matriz, int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }
}

int** transponerMatriz(int **matriz, int filas, int columnas) {
    int **transpuesta = crearMatriz(columnas, filas);
    
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            transpuesta[j][i] = matriz[i][j];
        }
    }
    
    return transpuesta;
}

void liberarMatriz(int **matriz, int filas) {
    for (int i = 0; i < filas; i++) {
        delete[] matriz[i];
    }
    delete[] matriz;
}

int main() {
    cout << "=== MATRIZ DINAMICA TRANSPUESTA ===" << endl;
    cout << endl;
    
    int filas, columnas;
    cout << "Ingrese filas: ";
    cin >> filas;
    cout << "Ingrese columnas: ";
    cin >> columnas;
    
    int **matriz = crearMatriz(filas, columnas);
    
    cout << endl << "Ingrese los elementos:" << endl;
    llenarMatriz(matriz, filas, columnas);
    
    cout << endl << "Matriz Original (" << filas << "x" << columnas << "):" << endl;
    mostrarMatriz(matriz, filas, columnas);
    
    int **transpuesta = transponerMatriz(matriz, filas, columnas);
    
    cout << endl << "Matriz Transpuesta (" << columnas << "x" << filas << "):" << endl;
    mostrarMatriz(transpuesta, columnas, filas);
    
    // EJEMPLO CON MATRIZ PREDEFINIDA
    cout << "--- EJEMPLO CON MATRIZ PREDEFINIDA ---" << endl;
    
    int **m = crearMatriz(2, 3);
    m[0][0] = 1; m[0][1] = 2; m[0][2] = 3;
    m[1][0] = 4; m[1][1] = 5; m[1][2] = 6;
    
    cout << "Matriz original (2x3):" << endl;
    mostrarMatriz(m, 2, 3);
    
    int **mt = transponerMatriz(m, 2, 3);
    cout << "Matriz transpuesta (3x2):" << endl;
    mostrarMatriz(mt, 3, 2);
    
    // Liberar memoria
    liberarMatriz(matriz, filas);
    liberarMatriz(transpuesta, columnas);
    liberarMatriz(m, 2);
    liberarMatriz(mt, 3);
    
    return 0;
}

/*
 * EJEMPLO DE TRANSPUESTA:
 * 
 * Matriz original (2x3):
 * 1 2 3
 * 4 5 6
 * 
 * Matriz transpuesta (3x2):
 * 1 4
 * 2 5
 * 3 6
 * 
 * PROPIEDAD IMPORTANTE:
 * (A^T)^T = A
 * La transpuesta de la transpuesta es la matriz original
 */

