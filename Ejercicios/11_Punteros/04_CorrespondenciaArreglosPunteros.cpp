/*
 * CONCEPTO: CORRESPONDENCIA ENTRE ARREGLOS Y PUNTEROS
 * ====================================================
 * 
 * ?QUe ES LA CORRESPONDENCIA?
 * En C++, los arreglos y los punteros estan muy relacionados.
 * De hecho, el nombre de un arreglo es un puntero al primer elemento.
 * 
 * CONCEPTOS CLAVE:
 * 1. nombre_arreglo == &nombre_arreglo[0]
 * 2. *(nombre_arreglo + i) == nombre_arreglo[i]\n * 3. nombre_arreglo[i] == *(puntero + i)\n * 4. La aritmetica de punteros permite recorrer arreglos\n */

#include <iostream>
using namespace std;

int main() {
    cout << "=== CORRESPONDENCIA ENTRE ARREGLOS Y PUNTEROS ===" << endl;
    cout << endl;
    
    // EJEMPLO 1: Arreglo y direccion del primer elemento
    cout << "--- EJEMPLO 1: Arreglo = Puntero al Primer Elemento ---" << endl;
    
    int arreglo[] = {10, 20, 30, 40, 50};
    
    cout << "Arreglo: ";
    for (int i = 0; i < 5; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;
    
    cout << "arreglo (nombre): " << arreglo << endl;
    cout << "&arreglo[0] (direccion primer elemento): " << &arreglo[0] << endl;
    cout << "?Son iguales? " << (arreglo == &arreglo[0] ? "Si" : "No") << endl;
    cout << endl;
    
    // EJEMPLO 2: Acceso usando aritmetica de punteros
    cout << "--- EJEMPLO 2: Aritmetica de Punteros ---" << endl;
    
    int *ptr = arreglo;  // Puntero al primer elemento
    
    cout << "Usando aritmetica de punteros:" << endl;
    cout << "  *(ptr + 0) = " << *(ptr + 0) << endl;
    cout << "  *(ptr + 1) = " << *(ptr + 1) << endl;
    cout << "  *(ptr + 2) = " << *(ptr + 2) << endl;
    cout << "  *(ptr + 3) = " << *(ptr + 3) << endl;
    cout << "  *(ptr + 4) = " << *(ptr + 4) << endl;
    cout << endl;
    
    cout << "Comparacion con notacion de arreglo:" << endl;
    cout << "  arreglo[0] = " << arreglo[0] << "  vs  *(ptr + 0) = " << *(ptr + 0) << endl;
    cout << "  arreglo[2] = " << arreglo[2] << "  vs  *(ptr + 2) = " << *(ptr + 2) << endl;
    cout << endl;
    
    // EJEMPLO 3: Direcciones en memoria (incremento de 4 bytes para int)
    cout << "--- EJEMPLO 3: Direcciones en Memoria ---" << endl;
    
    cout << "Direccion de cada elemento (en memoria):" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "  arreglo[" << i << "]: " << &arreglo[i];
        cout << "  (valor: " << arreglo[i] << ")" << endl;
    }
    cout << endl;
    
    cout << "Diferencia entre direcciones consecutivas:" << endl;
    cout << "  Direccion[1] - Direccion[0] = " 
         << (long long)&arreglo[1] - (long long)&arreglo[0] << " bytes" << endl;
    cout << "  (sizeof(int) = " << sizeof(int) << " bytes)" << endl;
    cout << endl;
    
    // EJEMPLO 4: Recorrer arreglo con puntero e incremento
    cout << "--- EJEMPLO 4: Recorrer Arreglo ---" << endl;
    
    cout << "Metodo 1: Notacion de arreglo (tradicional):" << endl;
    for (int i = 0; i < 5; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;
    
    cout << "Metodo 2: Aritmetica de punteros:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;
    
    cout << "Metodo 3: Incremento de puntero:" << endl;
    int *ptrTemp = arreglo;
    for (int i = 0; i < 5; i++) {
        cout << *ptrTemp << " ";
        ptrTemp++;  // Incrementar el puntero
    }
    cout << endl;
    cout << endl;
    
    // EJEMPLO 5: Tamano del arreglo
    cout << "--- EJEMPLO 5: Tamano del Arreglo ---" << endl;
    
    int tamanio = sizeof(arreglo) / sizeof(arreglo[0]);
    cout << "sizeof(arreglo) = " << sizeof(arreglo) << " bytes" << endl;
    cout << "sizeof(arreglo[0]) = " << sizeof(arreglo[0]) << " bytes" << endl;
    cout << "Numero de elementos = " << tamanio << endl;
    cout << endl;
    
    // EJEMPLO 6: El nombre del arreglo como puntero
    cout << "--- EJEMPLO 6: Arreglo como Puntero en Funciones ---" << endl;
    
    // Cuando pasamos un arreglo a una funcion, se pasa como puntero
    cout << "Si declaramos: void mostrar(int *ptr)" << endl;
    cout << "Podemos llamar: mostrar(arreglo)" << endl;
    cout << "Porque arreglo es un puntero al primer elemento" << endl;
    cout << endl;
    
    // EJEMPLO 7: Diferencia: arreglo vs puntero
    cout << "--- EJEMPLO 7: Diferencia Importante ---" << endl;
    
    int *puntero = arreglo;
    
    cout << "sizeof(arreglo) = " << sizeof(arreglo) << " bytes (todo el arreglo)" << endl;
    cout << "sizeof(puntero) = " << sizeof(puntero) << " bytes (solo el puntero)" << endl;
    cout << endl;
    
    // EJEMPLO 8: Modificar valores usando puntero
    cout << "--- EJEMPLO 8: Modificar Valores ---" << endl;
    
    cout << "Arreglo original: ";
    for (int i = 0; i < 5; i++) cout << arreglo[i] << " ";
    cout << endl;
    
    // Modificar el tercer elemento
    *(arreglo + 2) = 99;
    
    cout << "Despues de *(arreglo + 2) = 99: ";
    for (int i = 0; i < 5; i++) cout << arreglo[i] << " ";
    cout << endl;
    cout << endl;
    
    // EJEMPLO 9: Puntero a secciones del arreglo 
    cout << "--- EJEMPLO 9: Puntero a Secciones ---" << endl;
    
    int *ptr_inicio = &arreglo[1];  // Apunta al segundo elemento
    
    cout << "Puntero a partir del indice 1:" << endl;
    for (int i = 0; i < 4; i++) {
        cout << *(ptr_inicio + i) << " ";
    }
    cout << endl;
    cout << endl;
    
    // EJEMPLO 10: Comparacion de notaciones
    cout << "--- EJEMPLO 10: Equivalencias ---" << endl;
    
    cout << "arreglo[2] es EQUIVALENTE a:" << endl;
    cout << "  *(arreglo + 2)" << endl;
    cout << "  *(ptr + 2)         (donde ptr = arreglo)" << endl;
    cout << "  ptr[2]             (usando notacion de arreglo con puntero)" << endl;
    cout << endl;
    
    cout << "Todos estos acceden al mismo valor: " << arreglo[2] << endl;
    
    return 0;
}

/*
 * PUNTOS CLAVE:
 * 
 * 1. EQUIVALENCIA:
 *    - arreglo[i] == *(arreglo + i)
 *    - arreglo == &arreglo[0]
 *    - arreglo[i] == *(ptr + i) donde ptr = arreglo
 * 
 * 2. ARITMeTICA DE PUNTEROS:
 *    - ptr + 1 no suma 1, suma sizeof(tipo) bytes
 *    - Para int: ptr + 1 = direccion + 4 bytes
 * 
 * 3. RIESGOS:
 *    - Acceder fuera del rango del arreglo
 *    - No confundir sizeof de arreglo vs sizeof de puntero
 * 
 * 4. CUANDO PASA UN ARREGLO A FUNCIoN:
 *    - Se pasa como puntero, no la copia completa
 *    - La funcion recibe un puntero al primer elemento
 *    - El tamano se debe pasar como parametro separado
 * 

 */


