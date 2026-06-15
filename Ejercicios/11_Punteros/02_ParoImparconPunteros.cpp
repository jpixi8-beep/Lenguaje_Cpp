/*
 * EJERCICIO 1: NUMERO PAR O IMPAR CON PUNTEROS
 * ================================================
 *
 * OBJETIVO:
 * Crear un programa que utilice punteros para determinar si un numero
 * es par o impar. Esto refuerza el concepto de desreferencia.
 *
 * CONCEPTOS APLICADOS:
 * - Desreferencia de punteros (*ptr)
 * - Operador modulo (%)
 * - Funciones que reciben punteros
 * - Variables locales y direcciones
 */

#include <iostream>
using namespace std;

// Funcion que determina si un numero es par
// Recibe un puntero a entero y determina si es par
void esPar(int *ptr) {
    if (*ptr % 2 == 0) {
        cout << "El numero " << *ptr << " es PAR" << endl;
    } else {
        cout << "El numero " << *ptr << " es IMPAR" << endl;
    }
}

// Funcion alternativa que retorna bool
bool verificarPar(int *ptr) {
    return (*ptr % 2 == 0);
}

int main() {
    cout << "=== EJERCICIO 1: PAR O IMPAR CON PUNTEROS ===" << endl;
    cout << endl;

    // METODO 1: Usando puntero local
    cout << "--- METODO 1: Puntero Local ---" << endl;

    int numero1 = 15;
    int *ptr1 = &numero1;

    cout << "Numero: " << numero1 << endl;
    cout << "Direccion: " << ptr1 << endl;
    cout << "Desreferencia: " << *ptr1 << endl;
    esPar(ptr1);
    cout << endl;

    // METODO 2: Pasando direccion directamente
    cout << "--- METODO 2: Pasando Direccion Directamente ---" << endl;

    int numero2 = 42;
    esPar(&numero2);
    cout << endl;

    // METODO 3: Con verificacion booleana
    cout << "--- METODO 3: Con Verificacion Booleana ---" << endl;

    int numero3 = 7;
    int *ptr3 = &numero3;

    if (verificarPar(ptr3)) {
        cout << "El numero " << *ptr3 << " es PAR" << endl;
    } else {
        cout << "El numero " << *ptr3 << " es IMPAR" << endl;
    }
    cout << endl;

    // METODO 4: Multiples cambios con puntero
    cout << "--- METODO 4: Cambios Dinamicos ---" << endl;

    int numero4 = 10;
    int *ptr4 = &numero4;

    cout << "Numero original: " << *ptr4 << " -> ";
    esPar(ptr4);

    *ptr4 = 25;  // Cambiar el valor a traves del puntero
    cout << "Numero modificado: " << *ptr4 << " -> ";
    esPar(ptr4);
    cout << endl;

    // METODO 5: Entrada del usuario
    cout << "--- METODO 5: Entrada del Usuario ---" << endl;

    int numero5;
    cout << "Ingrese un numero: ";
    cin >> numero5;

    int *ptr5 = &numero5;
    esPar(ptr5);
    cout << endl;

    // METODO 6: Array de punteros
    cout << "--- METODO 6: Array de Numeros ---" << endl;

    int numeros[] = {3, 8, 15, 22, 31, 44};
    int cantidad = sizeof(numeros) / sizeof(numeros[0]);

    cout << "Analisis de numeros:" << endl;
    for (int i = 0; i < cantidad; i++) {
        cout << "Numero[" << i << "]: " << numeros[i] << " -> ";
        esPar(&numeros[i]);
    }
    cout << endl;

    // METODO 7: Funcion que modifica y verifica
    cout << "--- METODO 7: Analisis Completo ---" << endl;

    int numero7 = 18;
    int *ptr7 = &numero7;

    cout << "Analizando el numero apuntado:" << endl;
    cout << "  Valor: " << *ptr7 << endl;
    cout << "  Direccion: " << ptr7 << endl;
    cout << "  Tambien en memoria: " << *(&numero7) << endl;
    esPar(ptr7);

    return 0;
}

/*
 * EXPLICACION DETALLADA:
 *
 * 1. FUNCION esPar(int *ptr):
 *    - Recibe un puntero a entero
 *    - *ptr desreferencia el puntero para acceder al valor
 *    - numero % 2 == 0 verifica si es par
 *
 * 2. DESREFERENCIA:
 *    - *ptr accede al valor en la direccion apuntada
 *    - *ptr % 2 es lo mismo que numero % 2
 *
 * 3. VENTAJAS DE USAR PUNTEROS:
 *    - Podemos pasar variables sin copiarlas
 *    - Podemos modificar variables desde funciones
 *    - Nos prepara para conceptos mas avanzados
 *
 * 4. CALCULO DE PARIDAD:
 *    - numero % 2 == 0  --> PAR
 *    - numero % 2 != 0  --> IMPAR
 *

 */
