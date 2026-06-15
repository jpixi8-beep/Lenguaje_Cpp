/*
 * EJERCICIO 2: DETERMINAR SI UN NUMERO ES PRIMO O NO CON PUNTEROS
 * =================================================================
 *
 * OBJETIVO:
 * Crear un programa que utilice punteros para determinar si un numero
 * es primo. Esto refuerza el uso de punteros en algoritmos mas complejos.
 *
 * CONCEPTOS APLICADOS:
 * - Desreferencia de punteros en bucles
 * - Logica de algoritmo con punteros
 * - Funciones que retornan bool y usan punteros
 * - Modificacion de variables mediante punteros
 *
 * QUE ES UN NUMERO PRIMO?
 * Un numero primo es un numero natural mayor que 1 que solo es divisible
 * entre 1 y por si mismo.
 * Ejemplo: 2, 3, 5, 7, 11, 13, 17, 19, 23, 29...
 */

#include <iostream>
#include <cmath>
using namespace std;

// Funcion que determina si un numero es primo usando un puntero
bool esPrimo(int *ptr) {
    int numero = *ptr;  // Desreferenciar el puntero

    // Numeros menores a 2 no son primos
    if (numero < 2) {
        return false;
    }

    // El numero 2 es primo
    if (numero == 2) {
        return true;
    }

    // Numeros pares (excepto 2) no son primos
    if (numero % 2 == 0) {
        return false;
    }

    // Verificar divisores desde 3 hasta la raiz cuadrada del numero
    for (int i = 3; i <= sqrt(numero); i += 2) {
        if (numero % i == 0) {
            return false;
        }
    }

    return true;
}

// Version alternativa que muestra el proceso
void verificarPrimoDetallado(int *ptr) {
    int numero = *ptr;

    cout << "Verificando si " << numero << " es primo..." << endl;

    if (numero < 2) {
        cout << "  No es primo (menor que 2)" << endl;
        return;
    }

    if (numero == 2) {
        cout << "  Es primo (el unico numero primo par)" << endl;
        return;
    }

    if (numero % 2 == 0) {
        cout << "  No es primo (es par)" << endl;
        return;
    }

    // Buscar divisores
    int limite = sqrt(numero);
    bool esPrimoFlag = true;

    cout << "  Verificando divisores desde 3 hasta " << limite << "..." << endl;

    for (int i = 3; i <= limite; i += 2) {
        if (numero % i == 0) {
            cout << "  Encontrado divisor: " << i << endl;
            esPrimoFlag = false;
            break;
        }
    }

    if (esPrimoFlag) {
        cout << "  Es primo (no tiene divisores)" << endl;
    } else {
        cout << "  No es primo" << endl;
    }
}

int main() {
    cout << "=== EJERCICIO 2: NUMERO PRIMO CON PUNTEROS ===" << endl;
    cout << endl;

    // METODO 1: Verificacion simple
    cout << "--- METODO 1: Verificacion Simple ---" << endl;

    int num1 = 17;
    int *ptr1 = &num1;

    if (esPrimo(ptr1)) {
        cout << *ptr1 << " es PRIMO" << endl;
    } else {
        cout << *ptr1 << " NO es primo" << endl;
    }
    cout << endl;

    // METODO 2: Varios numeros
    cout << "--- METODO 2: Verificar Varios Numeros ---" << endl;

    int numeros[] = {2, 4, 7, 10, 13, 15, 19, 20, 23, 29};
    int cantidad = sizeof(numeros) / sizeof(numeros[0]);

    cout << "Numeros primos entre: ";
    for (int i = 0; i < cantidad; i++) {
        if (esPrimo(&numeros[i])) {
            cout << numeros[i] << " ";
        }
    }
    cout << endl;
    cout << endl;

    // METODO 3: Verificacion detallada
    cout << "--- METODO 3: Verificacion Detallada ---" << endl;

    int num3 = 21;
    int *ptr3 = &num3;
    verificarPrimoDetallado(ptr3);
    cout << endl;

    int num3b = 29;
    int *ptr3b = &num3b;
    verificarPrimoDetallado(ptr3b);
    cout << endl;

    // METODO 4: Entrada del usuario
    cout << "--- METODO 4: Entrada del Usuario ---" << endl;

    int numero;
    cout << "Ingrese un numero: ";
    cin >> numero;

    int *ptrUsuario = &numero;
    verificarPrimoDetallado(ptrUsuario);
    cout << endl;

    // METODO 5: Modificar valor y verificar nuevamente
    cout << "--- METODO 5: Modificacion Dinamica ---" << endl;

    int num5 = 8;
    int *ptr5 = &num5;

    cout << "Numero original: " << *ptr5 << " es primo? ";
    cout << (esPrimo(ptr5) ? "Si" : "No") << endl;

    *ptr5 = 31;  // Cambiar valor a traves del puntero
    cout << "Nuevo numero: " << *ptr5 << " es primo? ";
    cout << (esPrimo(ptr5) ? "Si" : "No") << endl;
    cout << endl;

    // METODO 6: Contar primos en rango
    cout << "--- METODO 6: Contar Primos en Rango ---" << endl;

    int rango[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20};
    int rangoSize = sizeof(rango) / sizeof(rango[0]);
    int contadorPrimos = 0;

    cout << "Numeros del 2 al 20:" << endl;
    for (int i = 0; i < rangoSize; i++) {
        if (esPrimo(&rango[i])) {
            cout << rango[i] << " ";
            contadorPrimos++;
        }
    }
    cout << endl;
    cout << "Total de primos encontrados: " << contadorPrimos << endl;
    cout << endl;

    // METODO 7: Array de punteros
    cout << "--- METODO 7: Array de Punteros a numeros ---" << endl;

    int valores[] = {11, 15, 23};
    int *punteros[] = {&valores[0], &valores[1], &valores[2]};

    cout << "Verificando mediante array de punteros:" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "Valor: " << *punteros[i];
        cout << " -> " << (esPrimo(punteros[i]) ? "PRIMO" : "NO PRIMO") << endl;
    }

    return 0;
}

/*
 * EXPLICACION DETALLADA:
 *
 * 1. FUNCION esPrimo(int *ptr):
 *    - Desreferencia el puntero: int numero = *ptr
 *    - Ejecuta el algoritmo de verificacion
 *    - Retorna true si es primo, false si no
 *
 * 2. ALGORITMO DE VERIFICACION:
 *    a) Si numero < 2: No es primo
 *    b) Si numero == 2: Es primo
 *    c) Si numero es par: No es primo
 *    d) Verificar divisores desde 3 hasta sqrt(numero)
 *    e) Si no hay divisores: Es primo
 *
 * 3. OPTIMIZACION CON PUNTEROS:
 *    - El puntero se pasa sin copiar toda la variable
 *    - Se desreferencia una sola vez al inicio
 *    - Mas eficiente que pasar por valor
 *
 * 4. COMPLEJIDAD:
 *    - Tiempo: O(√n)
 *    - Espacio: O(1)

 */
