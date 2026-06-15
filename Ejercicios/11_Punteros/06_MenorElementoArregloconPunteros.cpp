/*
 * EJERCICIO 4: MENOR ELEMENTO DE UN ARREGLO CON PUNTEROS
 * ========================================================
 * 
 * OBJETIVO:
 * Encontrar el menor elemento de un arreglo utilizando punteros.
 * Demostrar como los punteros pueden ser usados para busqueda y comparacion.
 * 
 * CONCEPTOS APLICADOS:
 * - Busqueda con punteros
 * - Comparacion de valores mediante punteros
 * - Retorno de punteros desde funciones
 * - Aritmetica de punteros
 */

#include <iostream>
using namespace std;

// Funcion que encuentra el menor y retorna un puntero a el
int* encontrarMenor(int *ptr, int tamanio) {
    int *ptrMenor = ptr;  // Suponemos que el primero es el menor
    
    for (int i = 1; i < tamanio; i++) {
        if (*(ptr + i) < *ptrMenor) {
            ptrMenor = ptr + i;  // Actualizar puntero al menor
        }
    }
    
    return ptrMenor;
}

// Funcion que encuentra el menor y retorna su valor
int encontrarMenorValor(int *ptr, int tamanio) {
    int menor = *ptr;
    
    for (int i = 1; i < tamanio; i++) {
        if (*(ptr + i) < menor) {
            menor = *(ptr + i);
        }
    }
    
    return menor;
}

// Funcion que encuentra el indice del menor
int encontrarIndice(int *ptr, int tamanio) {
    int *ptrMenor = ptr;
    
    for (int i = 1; i < tamanio; i++) {
        if (*(ptr + i) < *ptrMenor) {
            ptrMenor = ptr + i;
        }
    }
    
    // Calcular indice: diferencia entre punteros dividida por tamano de tipo
    return (ptrMenor - ptr);
}

// Funcion que encuentra el menor y tambien el indice
void encontrarMenorCompleto(int *ptr, int tamanio, int *valor, int *indice) {
    int *ptrMenor = ptr;
    *valor = *ptr;
    *indice = 0;
    
    for (int i = 1; i < tamanio; i++) {
        if (*(ptr + i) < *ptrMenor) {
            ptrMenor = ptr + i;
            *valor = *(ptr + i);
            *indice = i;
        }
    }
}

// Funcion que reemplaza el menor con un nuevo valor
void reemplazarMenor(int *ptr, int tamanio, int nuevoValor) {
    int *ptrMenor = ptr;
    
    for (int i = 1; i < tamanio; i++) {
        if (*(ptr + i) < *ptrMenor) {
            ptrMenor = ptr + i;
        }
    }
    
    *ptrMenor = nuevoValor;
}

int main() {
    cout << "=== EJERCICIO 4: MENOR ELEMENTO CON PUNTEROS ===" << endl;
    cout << endl;
    
    // Arreglo de ejemplo
    int arreglo[] = {45, 23, 78, 12, 67, 34, 89, 5, 56, 90};
    int tamanio = sizeof(arreglo) / sizeof(arreglo[0]);
    int *ptr = arreglo;
    
    // MeTODO 1: Mostrar arreglo original
    cout << "--- MeTODO 1: Arreglo Original ---" << endl;
    
    cout << "Elementos: ";
    for (int i = 0; i < tamanio; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;
    cout << endl;
    
    // MeTODO 2: Encontrar menor (valor)
    cout << "--- MeTODO 2: Encontrar Menor (Valor) ---" << endl;
    
    int menor = encontrarMenorValor(ptr, tamanio);
    cout << "Menor elemento: " << menor << endl;
    cout << endl;
    
    // MeTODO 3: Encontrar menor con indice
    cout << "--- MeTODO 3: Encontrar Menor con indice ---" << endl;
    
    int indice = encontrarIndice(ptr, tamanio);
    cout << "Menor elemento: " << arreglo[indice] << endl;
    cout << "En el indice: " << indice << endl;
    cout << endl;
    
    // MeTODO 4: Encontrar menor retornando puntero
    cout << "--- MeTODO 4: Retornar Puntero al Menor ---" << endl;
    
    int *ptrMenor = encontrarMenor(ptr, tamanio);
    cout << "Direccion del menor: " << ptrMenor << endl;
    cout << "Valor: " << *ptrMenor << endl;
    cout << "indice: " << (ptrMenor - ptr) << endl;
    cout << endl;
    
    // MeTODO 5: Encontrar informacion completa
    cout << "--- MeTODO 5: Informacion Completa ---" << endl;
    
    int valor_encontrado, indice_encontrado;
    encontrarMenorCompleto(ptr, tamanio, &valor_encontrado, &indice_encontrado);
    
    cout << "Elemento menor: " << valor_encontrado << endl;
    cout << "Ubicado en indice: " << indice_encontrado << endl;
    cout << "En el arreglo: " << &arreglo[indice_encontrado] << endl;
    cout << endl;
    
    // MeTODO 6: Reemplazar el menor
    cout << "--- MeTODO 6: Reemplazar Menor ---" << endl;
    
    cout << "Arreglo antes: ";
    for (int i = 0; i < tamanio; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;
    
    reemplazarMenor(ptr, tamanio, 999);
    
    cout << "Arreglo despues (menor reemplazado por 999): ";
    for (int i = 0; i < tamanio; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;
    cout << endl;
    
    // MeTODO 7: Recorrido con comparacion
    cout << "--- MeTODO 7: Recorrido Detallado ---" << endl;
    
    int arreglo2[] = {45, 23, 78, 12, 67, 34};
    int tamanio2 = sizeof(arreglo2) / sizeof(arreglo2[0]);
    
    cout << "Elementos: ";
    for (int i = 0; i < tamanio2; i++) {
        cout << arreglo2[i] << " ";
    }
    cout << endl;
    
    ptrMenor = &arreglo2[0];
    cout << "Busqueda comparativa:" << endl;
    
    for (int i = 1; i < tamanio2; i++) {
        cout << "  Comparando " << *ptrMenor << " vs " << arreglo2[i];
        if (arreglo2[i] < *ptrMenor) {
            ptrMenor = &arreglo2[i];
            cout << " -> NUEVO MENOR";
        }
        cout << endl;
    }
    
    cout << "Menor encontrado: " << *ptrMenor << endl;
    cout << endl;
    
    // MeTODO 8: Entrada del usuario
    cout << "--- MeTODO 8: Con Entrada del Usuario ---" << endl;
    
    int arreglo3[5];
    cout << "Ingrese 5 numeros:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Numero " << (i + 1) << ": ";
        cin >> arreglo3[i];
    }
    
    ptrMenor = encontrarMenor(arreglo3, 5);
    cout << "El menor es: " << *ptrMenor << endl;
    cout << "En el indice: " << (ptrMenor - arreglo3) << endl;
    cout << endl;
    
    // MeTODO 9: Comparar con valor especifico
    cout << "--- MeTODO 9: Comparar con Valor Especifico ---" << endl;
    
    int arreglo4[] = {100, 50, 75, 25, 60};
    int tamanio4 = sizeof(arreglo4) / sizeof(arreglo4[0]);
    int valorBuscado = 30;
    
    ptrMenor = encontrarMenor(arreglo4, tamanio4);
    
    cout << "Menor: " << *ptrMenor << endl;
    cout << "?Es menor que " << valorBuscado << "? "
         << (*ptrMenor < valorBuscado ? "Si" : "No") << endl;
    cout << endl;
    
    // MeTODO 10: Diferencia con segundo menor
    cout << "--- MeTODO 10: Diferencia con Segundo Menor ---" << endl;
    
    int arreglo5[] = {40, 10, 30, 20, 50};
    int tamanio5 = sizeof(arreglo5) / sizeof(arreglo5[0]);
    
    cout << "Arreglo: ";
    for (int i = 0; i < tamanio5; i++) {
        cout << arreglo5[i] << " ";
    }
    cout << endl;
    
    // Encontrar menor
    int *ptr1 = encontrarMenor(arreglo5, tamanio5);
    int primer_menor = *ptr1;
    
    // Reemplazar temporalmente para encontrar segundo
    int temporal = *ptr1;
    *ptr1 = 999999;
    int *ptr2 = encontrarMenor(arreglo5, tamanio5);
    int segundo_menor = *ptr2;
    *ptr1 = temporal;  // Restaurar
    
    cout << "Primero menor: " << primer_menor << endl;
    cout << "Segundo menor: " << segundo_menor << endl;
    cout << "Diferencia: " << (segundo_menor - primer_menor) << endl;
    
    return 0;
}

/*
 * EXPLICACIoN DETALLADA:
 * 
 * 1. RETORNO DE PUNTEROS:
 *    int* encontrarMenor(int *ptr, int tamanio)
 *    - Retorna un puntero al menor elemento
 *    - Permite calcular indice despues
 * 
 * 2. ARITMeTICA DE PUNTEROS:
 *    int indice = ptrMenor - ptr;
 *    - Resta de dos punteros da la diferencia en elementos
 *    - No en bytes, sino en unidades del tipo
 * 
 * 3. ACTUALIZACIoN DE PUNTERO:
 *    if (*(ptr + i) < *ptrMenor)
 *        ptrMenor = ptr + i;
 *    - Solo actualizamos si encontramos algo menor
 * 
 * 4. PARaMETROS POR PUNTERO:
 *    void encontrarCompleto(..., int *valor, int *indice)
 *    - Permite retornar multiples valores
 * 
 * EJERCICIO EXTRA:
 * 1. Crear funcion para encontrar mayor
 * 2. Crear funcion para encontrar ambos (min y max)
 * 3. Crear funcion para encontrar k-esimo menor
 */


