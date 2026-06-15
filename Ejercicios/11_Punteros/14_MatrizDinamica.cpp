/*
 * CONCEPTO: MATRIZ DINaMICA
    * ==========================
    * ?QUe ES MATRIZ DINaMICA?
    * Una matriz (2D) creada en tiempo de ejecucion.
    * Permite filas y columnas definidas por el usuario.
    * SINTAXIS:
    * int **matriz = new int*[filas];
    * for (int i = 0; i < filas; i++)
    *     matriz[i] = new int[columnas];
    * LIBERACIoN:
    * for (int i = 0; i < filas; i++)
    *    delete[] matriz[i];
    * delete[] matriz;
    * 
    */

#include <iostream>
using namespace std;

// Funcion para crear matriz dinamica
int** crearMatriz(int filas, int columnas) {
    int **matriz = new int*[filas];  // Array de punteros
    
    for (int i = 0; i < filas; i++) {
        matriz[i] = new int[columnas];  // Cada fila es un array
    }
    
    return matriz;
}

// Funcion para llenar matriz con valores
void llenarMatriz(int **matriz, int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
}

// Funcion para mostrar matriz
void mostrarMatriz(int **matriz, int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
}

// Funcion para liberar memoria
void liberarMatriz(int **matriz, int filas) {
    for (int i = 0; i < filas; i++) {
        delete[] matriz[i];
    }
    delete[] matriz;
}

// Funcion para calcular suma de elementos
int calcularSumaMatriz(int **matriz, int filas, int columnas) {
    int suma = 0;
    
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            suma += matriz[i][j];
        }
    }
    
    return suma;
}

// Funcion para encontrar maximo
int encontrarMaximo(int **matriz, int filas, int columnas) {
    int maximo = matriz[0][0];
    
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            if (matriz[i][j] > maximo) {
                maximo = matriz[i][j];
            }
        }
    }
    
    return maximo;
}

int main() {
    cout << "=== MATRIZ DINaMICA ===" << endl;
    cout << endl;
    
    // EJEMPLO 1: Crear y llenar matriz
    cout << "--- EJEMPLO 1: Crear Matriz ---" << endl;
    
    int filas, columnas;
    cout << "Ingrese numero de filas: ";
    cin >> filas;
    cout << "Ingrese numero de columnas: ";
    cin >> columnas;
    
    int **matriz = crearMatriz(filas, columnas);
    
    cout << "\\nIngrese los elementos de la matriz:" << endl;
    llenarMatriz(matriz, filas, columnas);
    
    cout << "\\nLa matriz es:" << endl;
    mostrarMatriz(matriz, filas, columnas);
    cout << endl;
    
    // EJEMPLO 2: Calcular suma
    cout << "--- EJEMPLO 2: Suma de Elementos ---" << endl;
    
    int suma = calcularSumaMatriz(matriz, filas, columnas);
    cout << "Suma total: " << suma << endl;
    cout << "Promedio: " << (float)suma / (filas * columnas) << endl;
    cout << endl;
    
    // EJEMPLO 3: Encontrar maximo
    cout << "--- EJEMPLO 3: Elemento Maximo ---" << endl;
    
    int maximo = encontrarMaximo(matriz, filas, columnas);
    cout << "Elemento maximo: " << maximo << endl;
    cout << endl;
    
    // EJEMPLO 4: Sumar filas
    cout << "--- EJEMPLO 4: Suma por Fila ---" << endl;
    
    for (int i = 0; i < filas; i++) {
        int sumaFila = 0;
        for (int j = 0; j < columnas; j++) {
            sumaFila += matriz[i][j];
        }
        cout << "Fila " << i << ": " << sumaFila << endl;
    }
    cout << endl;
    
    // EJEMPLO 5: Sumar columnas
    cout << "--- EJEMPLO 5: Suma por Columna ---" << endl;
    
    for (int j = 0; j < columnas; j++) {
        int sumaColumna = 0;
        for (int i = 0; i < filas; i++) {
            sumaColumna += matriz[i][j];
        }
        cout << "Columna " << j << ": " << sumaColumna << endl;
    }
    cout << endl;
    
    // EJEMPLO 6: Diagonal principal
    cout << "--- EJEMPLO 6: Diagonal Principal ---" << endl;
    
    cout << "Elementos de la diagonal: ";
    for (int i = 0; i < filas && i < columnas; i++) {
        cout << matriz[i][i] << " ";
    }
    cout << endl;
    cout << endl;
    
    // EJEMPLO 7: Matriz 3x3 fija para demostracion
    cout << "--- EJEMPLO 7: Matriz Predefinida ---" << endl;
    
    int f = 3, c = 3;
    int **m2 = crearMatriz(f, c);
    
    // Llenar manualmente
    int valores[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) {
            m2[i][j] = valores[i][j];
        }
    }
    
    cout << "Matriz:\\n";
    mostrarMatriz(m2, f, c);
    cout << "Suma: " << calcularSumaMatriz(m2, f, c) << endl;
    cout << "Maximo: " << encontrarMaximo(m2, f, c) << endl;
    
    liberarMatriz(m2, f);
    cout << endl;
    
    // Liberar memoria de la primera matriz
    liberarMatriz(matriz, filas);
    cout << "Memoria liberada" << endl;
    
    return 0;
}

/*
 * PUNTOS CLAVE:\n * 
 
 * 1. CREACIoN:
 *    - int **matriz = new int*[filas];
 *    - for (int i = 0; i < filas; i++)
    *        matriz[i] = new int[columnas];
    * 2. ACCESO:
    *    - matriz[i][j]  --> elemento en fila i, columna j
    *    - matriz[i]     --> puntero a la fila i
    * 3. LIBERACIoN:
    *    - IMPORTANTE: Liberar en orden inverso
    *    - Primero, liberar cada fila: for (int i = 0; i < filas; i++) delete[] matriz[i];
    *    - Luego, liberar el array de punteros: delete[] matriz;    
    * 
*/
