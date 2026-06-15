/*
 * EJERCICIO 5: ORDENAR ELEMENTOS DE UN ARREGLO CON PUNTEROS
 * ===========================================================
 * 
 * OBJETIVO:
 * Ordenar un arreglo (de menor a mayor) utilizando punteros.
 * Aplicar el algoritmo de Bubble Sort con notacion de punteros.
 * 
 * CONCEPTOS APLICADOS:
 * - Aritmetica de punteros en bucles
 * - Intercambio de elementos
 * - Algoritmo de ordenamiento
 * - Pasar arreglos a funciones
 * 
 * ALGORITMO BUBBLE SORT:
 * Compara elementos adyacentes e intercambia si estan en orden incorrecto.
 */

#include <iostream>
using namespace std;

// Funcion para intercambiar dos valores
void intercambiar(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Funcion para ordenar con Bubble Sort (de menor a mayor)
void ordenarBubble(int *ptr, int tamanio) {
    for (int i = 0; i < tamanio - 1; i++) {
        for (int j = 0; j < tamanio - 1 - i; j++) {
            if (*(ptr + j) > *(ptr + j + 1)) {
                intercambiar(ptr + j, ptr + j + 1);
            }
        }
    }
}

// Version optimizada que evita pasadas innecesarias
void ordenarBubbleOptimizado(int *ptr, int tamanio) {
    bool intercambiado;
    
    for (int i = 0; i < tamanio - 1; i++) {
        intercambiado = false;
        
        for (int j = 0; j < tamanio - 1 - i; j++) {
            if (*(ptr + j) > *(ptr + j + 1)) {
                intercambiar(ptr + j, ptr + j + 1);
                intercambiado = true;
            }
        }
        
        // Si no hay intercambios, el arreglo esta ordenado
        if (!intercambiado) {
            break;
        }
    }
}

// Funcion para mostrar arreglo
void mostrar(int *ptr, int tamanio) {
    for (int i = 0; i < tamanio; i++) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;
}

// Funcion que cuenta inversiones (pares desordenados)
int contarInversiones(int *ptr, int tamanio) {
    int contador = 0;
    
    for (int i = 0; i < tamanio - 1; i++) {
        for (int j = i + 1; j < tamanio; j++) {
            if (*(ptr + i) > *(ptr + j)) {
                contador++;
            }
        }
    }
    
    return contador;
}

// Funcion para verificar si esta ordenado
bool estaOrdenado(int *ptr, int tamanio) {
    for (int i = 0; i < tamanio - 1; i++) {
        if (*(ptr + i) > *(ptr + i + 1)) {
            return false;
        }
    }
    return true;
}

// Funcion para ordenar de mayor a menor
void ordenarDescendente(int *ptr, int tamanio) {
    for (int i = 0; i < tamanio - 1; i++) {
        for (int j = 0; j < tamanio - 1 - i; j++) {
            if (*(ptr + j) < *(ptr + j + 1)) {
                intercambiar(ptr + j, ptr + j + 1);
            }
        }
    }
}

// Selection Sort con punteros
void ordenarSelection(int *ptr, int tamanio) {
    for (int i = 0; i < tamanio - 1; i++) {
        int *ptrMenor = ptr + i;
        
        for (int j = i + 1; j < tamanio; j++) {
            if (*(ptr + j) < *ptrMenor) {
                ptrMenor = ptr + j;
            }
        }
        
        if (ptrMenor != ptr + i) {
            intercambiar(ptr + i, ptrMenor);
        }
    }
}

int main() {
    cout << "=== EJERCICIO 5: ORDENAR ARREGLO CON PUNTEROS ===" << endl;
    cout << endl;
    
    // EJEMPLO 1: Ordenar con Bubble Sort
    cout << "--- EJEMPLO 1: Bubble Sort ---" << endl;
    
    int arr1[] = {64, 34, 25, 12, 22, 11, 90};
    int tam1 = sizeof(arr1) / sizeof(arr1[0]);
    
    cout << "Original: ";
    mostrar(arr1, tam1);
    
    ordenarBubble(arr1, tam1);
    
    cout << "Ordenado: ";
    mostrar(arr1, tam1);
    cout << endl;
    
    // EJEMPLO 2: Bubble Sort Optimizado
    cout << "--- EJEMPLO 2: Bubble Sort Optimizado ---" << endl;
    
    int arr2[] = {5, 2, 8, 1, 9};
    int tam2 = sizeof(arr2) / sizeof(arr2[0]);
    
    cout << "Original: ";
    mostrar(arr2, tam2);
    
    ordenarBubbleOptimizado(arr2, tam2);
    
    cout << "Ordenado: ";
    mostrar(arr2, tam2);
    cout << endl;
    
    // EJEMPLO 3: Selection Sort
    cout << "--- EJEMPLO 3: Selection Sort ---" << endl;
    
    int arr3[] = {50, 30, 10, 40, 20};
    int tam3 = sizeof(arr3) / sizeof(arr3[0]);
    
    cout << "Original: ";
    mostrar(arr3, tam3);
    
    ordenarSelection(arr3, tam3);
    
    cout << "Ordenado: ";
    mostrar(arr3, tam3);
    cout << endl;
    
    // EJEMPLO 4: Contar inversiones antes y despues
    cout << "--- EJEMPLO 4: Contar Inversiones ---" << endl;
    
    int arr4[] = {7, 3, 9, 1, 5};
    int tam4 = sizeof(arr4) / sizeof(arr4[0]);
    
    cout << "Original: ";
    mostrar(arr4, tam4);
    
    int inversionesBefore = contarInversiones(arr4, tam4);
    cout << "Inversiones (antes): " << inversionesBefore << endl;
    
    ordenarBubble(arr4, tam4);
    
    cout << "Ordenado: ";
    mostrar(arr4, tam4);
    
    int inversionesAfter = contarInversiones(arr4, tam4);
    cout << "Inversiones (despues): " << inversionesAfter << endl;
    cout << endl;
    
    // EJEMPLO 5: Verificar si esta ordenado
    cout << "--- EJEMPLO 5: Verificar Ordenamiento ---" << endl;
    
    int arr5[] = {1, 2, 3, 4, 5};
    int arr6[] = {5, 2, 8, 1, 9};
    
    cout << "Arreglo 1 (" << (estaOrdenado(arr5, 5) ? "ORDENADO" : "NO ORDENADO") << "): ";
    mostrar(arr5, 5);
    
    cout << "Arreglo 2 (" << (estaOrdenado(arr6, 5) ? "ORDENADO" : "NO ORDENADO") << "): ";
    mostrar(arr6, 5);
    cout << endl;
    
    // EJEMPLO 6: Ordenar descendente
    cout << "--- EJEMPLO 6: Ordenacion Descendente ---" << endl;
    
    int arr7[] = {45, 12, 78, 34, 56};
    int tam7 = sizeof(arr7) / sizeof(arr7[0]);
    
    cout << "Original: ";
    mostrar(arr7, tam7);
    
    ordenarDescendente(arr7, tam7);
    
    cout << "Descendente: ";
    mostrar(arr7, tam7);
    cout << endl;
    
    // EJEMPLO 7: Ordenar entrada del usuario
    cout << "--- EJEMPLO 7: Entrada del Usuario ---" << endl;
    
    int n;
    cout << "?Cuantos numeros? ";
    cin >> n;
    
    int *arreglo = new int[n];
    
    cout << "Ingrese los numeros:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << (i + 1) << ": ";
        cin >> arreglo[i];
    }
    
    cout << "\\nAntes: ";
    mostrar(arreglo, n);
    
    ordenarBubbleOptimizado(arreglo, n);
    
    cout << "Despues: ";
    mostrar(arreglo, n);
    
    delete[] arreglo;
    cout << endl;
    
    // EJEMPLO 8: Numeros aleatorios (pequeno set)
    cout << "--- EJEMPLO 8: Array Pequeno ---" << endl;
    
    int arr8[] = {9, 3, 7, 1, 4};
    int tam8 = sizeof(arr8) / sizeof(arr8[0]);
    
    cout << "Paso a paso (Bubble Sort):" << endl;
    cout << "Inicial: ";
    mostrar(arr8, tam8);
    
    // Mostrar pasos manualmente
    for (int i = 0; i < tam8 - 1; i++) {
        for (int j = 0; j < tam8 - 1 - i; j++) {
            if (*(arr8 + j) > *(arr8 + j + 1)) {
                intercambiar(arr8 + j, arr8 + j + 1);
                cout << "Paso " << (i * (tam8 - 1) + j + 1) << ": ";
                mostrar(arr8, tam8);
            }
        }
    }
    cout << endl;
    
    // EJEMPLO 9: Comparacion de metodos
    cout << "--- EJEMPLO 9: Comparacion ---" << endl;
    
    int arr9_bubble[] = {64, 34, 25, 12, 22};
    int arr9_selection[] = {64, 34, 25, 12, 22};
    int tam9 = sizeof(arr9_bubble) / sizeof(arr9_bubble[0]);
    
    cout << "Ambos metodos ordenan: ";
    mostrar(arr9_bubble, tam9);
    
    ordenarBubble(arr9_bubble, tam9);
    cout << "Bubble Sort: ";
    mostrar(arr9_bubble, tam9);
    
    ordenarSelection(arr9_selection, tam9);
    cout << "Selection Sort: ";
    mostrar(arr9_selection, tam9);
    
    return 0;
}

/*
 * EXPLICACIoN DETALLADA:
 * 
 * 1. BUBBLE SORT:
 *    - Compara elementos adyacentes
 *    - Intercambia si estan fuera de orden
 *    - Complejidad: O(n²)
 * 
 * 2. ARITMeTICA CON PUNTEROS:
 *    *(ptr + j) accede al j-esimo elemento
 *    *(ptr + j + 1) accede al siguiente
 * 
 * 3. INTERCAMBIO CON PUNTEROS:
 *    intercambiar(ptr + j, ptr + j + 1)
 *    Pasa direcciones de dos elementos
 * 
 * 4. SELECTION SORT:
 *    Encuentra el minimo en cada pasada
 *    Lo coloca en su posicion correcta
 *    Complejidad: O(n²) pero menos intercambios
 * 
 * 5. OPTIMIZACIoN:
 *    Detectar cuando esta ordenado
 *    Evitar pasadas innecesarias
 * 
 */


