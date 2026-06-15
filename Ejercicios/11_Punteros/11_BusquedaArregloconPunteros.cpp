/*
 * EJERCICIO 6: BuSQUEDA EN UN ARREGLO CON PUNTEROS
 * ==================================================
 * 
 * OBJETIVO:
 * Implementar diferentes metodos de busqueda en un arreglo
 * utilizando punteros. Buscar un elemento especifico y retornar su posicion.
 * 
 * CONCEPTOS APLICADOS:
 * - Busqueda lineal con punteros
 * - Busqueda binaria (arreglo ordenado)
 * - Retorno de punteros
 * - Aritmetica de punteros
 */

#include <iostream>
using namespace std;

// Busqueda lineal: retorna puntero al elemento o nullptr
int* buscarLineal(int *ptr, int tamanio, int valor) {
    for (int i = 0; i < tamanio; i++) {
        if (*(ptr + i) == valor) {
            return ptr + i;  // Retorna puntero al elemento
        }
    }
    return nullptr;  // No encontrado
}

// Busqueda lineal: retorna indice o -1
int buscarLinealIndice(int *ptr, int tamanio, int valor) {
    for (int i = 0; i < tamanio; i++) {
        if (*(ptr + i) == valor) {
            return i;
        }
    }
    return -1;
}

// Busqueda binaria (requiere arreglo ordenado)
int* buscarBinaria(int *ptr, int tamanio, int valor) {
    int izq = 0;
    int der = tamanio - 1;
    
    while (izq <= der) {
        int mid = izq + (der - izq) / 2;
        
        if (*(ptr + mid) == valor) {
            return ptr + mid;
        } else if (*(ptr + mid) < valor) {
            izq = mid + 1;
        } else {
            der = mid - 1;
        }
    }
    
    return nullptr;
}

// Contar ocurrencias de un valor
int contarOcurrencias(int *ptr, int tamanio, int valor) {
    int contador = 0;
    for (int i = 0; i < tamanio; i++) {
        if (*(ptr + i) == valor) {
            contador++;
        }
    }
    return contador;
}

// Encontrar primer y ultimo indice
void encontrarRango(int *ptr, int tamanio, int valor, int *primero, int *ultimo) {
    *primero = -1;
    *ultimo = -1;
    
    for (int i = 0; i < tamanio; i++) {
        if (*(ptr + i) == valor) {
            if (*primero == -1) {
                *primero = i;
            }
            *ultimo = i;
        }
    }
}

// Buscar valor mas cercano a uno dado
int* buscarMasCercano(int *ptr, int tamanio, int valor) {
    int *ptrCercano = ptr;
    int diferencia = abs(*ptr - valor);
    
    for (int i = 1; i < tamanio; i++) {
        int dif = abs(*(ptr + i) - valor);
        if (dif < diferencia) {
            ptrCercano = ptr + i;
            diferencia = dif;
        }
    }
    
    return ptrCercano;
}

// Mostrar arreglo
void mostrar(int *ptr, int tamanio) {
    for (int i = 0; i < tamanio; i++) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;
}

int main() {
    cout << "=== EJERCICIO 6: BuSQUEDA EN ARREGLO CON PUNTEROS ===" << endl;
    cout << endl;
    
    // EJEMPLO 1: Busqueda lineal
    cout << "--- EJEMPLO 1: Busqueda Lineal ---" << endl;
    
    int arr1[] = {10, 45, 23, 51, 19, 8, 34};
    int tam1 = sizeof(arr1) / sizeof(arr1[0]);
    int valorBuscar = 51;
    
    cout << "Arreglo: ";
    mostrar(arr1, tam1);
    cout << "\\nBuscando: " << valorBuscar << endl;
    
    int *resultado = buscarLineal(arr1, tam1, valorBuscar);
    if (resultado != nullptr) {
        cout << "Encontrado en direccion: " << resultado << endl;
        cout << "Valor: " << *resultado << endl;
        cout << "indice: " << (resultado - arr1) << endl;
    } else {
        cout << "No encontrado" << endl;
    }
    cout << endl;
    
    // EJEMPLO 2: Busqueda lineal con retorno de indice
    cout << "--- EJEMPLO 2: Busqueda Lineal (indice) ---" << endl;
    
    int indice = buscarLinealIndice(arr1, tam1, 23);
    if (indice != -1) {
        cout << "Valor 23 encontrado en indice: " << indice << endl;
    } else {
        cout << "Valor 23 no encontrado" << endl;
    }
    
    indice = buscarLinealIndice(arr1, tam1, 99);
    if (indice != -1) {
        cout << "Valor 99 encontrado en indice: " << indice << endl;
    } else {
        cout << "Valor 99 no encontrado" << endl;
    }
    cout << endl;
    
    // EJEMPLO 3: Busqueda binaria (arreglo ordenado)
    cout << "--- EJEMPLO 3: Busqueda Binaria ---" << endl;
    
    int arr2[] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 67};
    int tam2 = sizeof(arr2) / sizeof(arr2[0]);
    
    cout << "Arreglo ordenado: ";
    mostrar(arr2, tam2);
    
    int valorBuscar2 = 23;
    resultado = buscarBinaria(arr2, tam2, valorBuscar2);
    
    if (resultado != nullptr) {
        cout << "Valor " << valorBuscar2 << " encontrado" << endl;
        cout << "indice: " << (resultado - arr2) << endl;
    } else {
        cout << "Valor " << valorBuscar2 << " no encontrado" << endl;
    }
    cout << endl;
    
    // EJEMPLO 4: Contar ocurrencias
    cout << "--- EJEMPLO 4: Contar Ocurrencias ---" << endl;
    
    int arr3[] = {5, 2, 8, 5, 9, 5, 3, 5, 1};
    int tam3 = sizeof(arr3) / sizeof(arr3[0]);
    
    cout << "Arreglo: ";
    mostrar(arr3, tam3);
    
    int ocurrencias = contarOcurrencias(arr3, tam3, 5);
    cout << "Ocurrencias del valor 5: " << ocurrencias << endl;
    cout << endl;
    
    // EJEMPLO 5: Encontrar rango (primer y ultimo indice)
    cout << "--- EJEMPLO 5: Encontrar Rango ---" << endl;
    
    int primero, ultimo;
    encontrarRango(arr3, tam3, 5, &primero, &ultimo);
    
    cout << "El valor 5:" << endl;
    cout << "  Primera posicion: " << primero << endl;
    cout << "  ultima posicion: " << ultimo << endl;
    cout << "  Cantidad: " << (ultimo - primero + 1) << endl;
    cout << endl;
    
    // EJEMPLO 6: Buscar mas cercano
    cout << "--- EJEMPLO 6: Valor Mas Cercano ---" << endl;
    
    int arr4[] = {10, 25, 30, 15, 20};
    int tam4 = sizeof(arr4) / sizeof(arr4[0]);
    
    cout << "Arreglo: ";
    mostrar(arr4, tam4);
    
    int valorRef = 23;
    int *ptrCercano = buscarMasCercano(arr4, tam4, valorRef);
    
    cout << "Buscando valor mas cercano a " << valorRef << endl;
    cout << "Encontrado: " << *ptrCercano << endl;
    cout << "indice: " << (ptrCercano - arr4) << endl;
    cout << endl;
    
    // EJEMPLO 7: Busqueda multiple
    cout << "--- EJEMPLO 7: Busqueda Multiple ---" << endl;
    
    int arr5[] = {3, 7, 2, 9, 1, 7, 4, 7};
    int tam5 = sizeof(arr5) / sizeof(arr5[0]);
    
    cout << "Arreglo: ";
    mostrar(arr5, tam5);
    
    cout << "\\nTodas las posiciones del valor 7:" << endl;
    for (int i = 0; i < tam5; i++) {
        if (arr5[i] == 7) {
            cout << "  indice " << i << ": valor " << arr5[i] << endl;
        }
    }
    cout << endl;
    
    // EJEMPLO 8: Entrada del usuario
    cout << "--- EJEMPLO 8: Entrada del Usuario ---" << endl;
    
    int n;
    cout << "?Cuantos elementos? ";
    cin >> n;
    
    int *dinamico = new int[n];
    
    cout << "Ingrese los numeros:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "[" << i << "]: ";
        cin >> dinamico[i];
    }
    
    int buscado;
    cout << "\\n?Que numero busca? ";
    cin >> buscado;
    
    int *ptrEncontrado = buscarLineal(dinamico, n, buscado);
    if (ptrEncontrado != nullptr) {
        cout << "Encontrado en indice: " << (ptrEncontrado - dinamico) << endl;
    } else {
        cout << "No encontrado" << endl;
    }
    
    delete[] dinamico;
    cout << endl;
    
    // EJEMPLO 9: Comparacion de velocidades
    cout << "--- EJEMPLO 9: Analisis de Busquedas ---" << endl;
    
    cout << "Busqueda Lineal:" << endl;
    cout << "  - Tiempo: O(n)" << endl;
    cout << "  - Sin requisitos (funciona con cualquier arreglo)" << endl;
    
    cout << "Busqueda Binaria:" << endl;
    cout << "  - Tiempo: O(log n)" << endl;
    cout << "  - Requiere arreglo ORDENADO" << endl;
    cout << endl;
    
    // EJEMPLO 10: Patron de busqueda
    cout << "--- EJEMPLO 10: Busqueda de Rango ---" << endl;
    
    int arr6[] = {10, 20, 30, 40, 50, 60};
    int tam6 = sizeof(arr6) / sizeof(arr6[0]);
    
    cout << "Arreglo: ";
    mostrar(arr6, tam6);
    
    cout << "\\nElementos entre 25 y 55:" << endl;
    for (int i = 0; i < tam6; i++) {
        if (arr6[i] >= 25 && arr6[i] <= 55) {
            cout << "  " << arr6[i] << " en indice " << i << endl;
        }
    }
    
    return 0;
}

/*
 * EXPLICACIoN DETALLADA:
 * 
 * 1. BuSQUEDA LINEAL:
 *    - Recorre elemento por elemento
 *    - Retorna puntero si encuentra
 *    - Retorna nullptr si no encuentra
 *    - Complejidad: O(n)
 * 
 * 2. BuSQUEDA BINARIA:
 *    - Solo funciona con arreglo ordenado
 *    - Divide el rango a la mitad en cada paso
 *    - Mas rapida: O(log n)
 * 
 * 3. RETORNO DE PUNTEROS:
 *    - Permite calcular indice: ptr - arreglo
 *    - Permite acceder al valor: *ptr
 * 
 * 4. CONTAR OCURRENCIAS:
 *    - util para analisis de datos
 *    - Encontrar rangos de valores
 * 

 */


