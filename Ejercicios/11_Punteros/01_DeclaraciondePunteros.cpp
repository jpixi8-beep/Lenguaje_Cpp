/*
 * CONCEPTO: DECLARACION DE PUNTEROS
 * ====================================
 *
 * QUE ES UN PUNTERO?
 * Un puntero es una variable que almacena la direccion de memoria de otra variable.
 *
 * SINTAXIS BASICA:
 * tipo *nombre_puntero;
 *
 * OPERADORES IMPORTANTES:
 * - & (Operador de direccion): Obtiene la direccion de memoria de una variable
 * - * (Operador de desreferencia): Accede al valor almacenado en la direccion
 *
 * EJEMPLOS DE DECLARACION:
 * int *ptr_entero;      // Puntero a entero
 * float *ptr_real;      // Puntero a float
 * char *ptr_caracter;   // Puntero a caracter
 * double *ptr_doble;    // Puntero a double
 */

#include <iostream>
using namespace std;

int main() {
    // EJEMPLO 1: Declaracion y asignacion basica de un puntero
    cout << "=== EJEMPLO 1: DECLARACION BASICA ===" << endl;

    int numero = 42;                    // Variable normal que almacena 42
    int *puntero = &numero;            // Puntero que almacena la direccion de 'numero'

    cout << "Valor de numero: " << numero << endl;
    cout << "Direccion de numero: " << &numero << endl;
    cout << "Valor del puntero (direccion): " << puntero << endl;
    cout << "Valor apuntado por puntero: " << *puntero << endl;
    cout << endl;

    // EJEMPLO 2: Modificar valor usando el puntero
    cout << "=== EJEMPLO 2: MODIFICAR VALOR POR PUNTERO ===" << endl;

    *puntero = 100;                     // Cambia el valor de 'numero' a 100

    cout << "Nuevo valor de numero: " << numero << endl;
    cout << "Acceso por puntero: " << *puntero << endl;
    cout << endl;

    // EJEMPLO 3: Multiples punteros a la misma variable
    cout << "=== EJEMPLO 3: MULTIPLES PUNTEROS ===" << endl;

    int *puntero2 = &numero;           // Otro puntero a la misma variable

    cout << "Puntero 1: " << puntero << endl;
    cout << "Puntero 2: " << puntero2 << endl;
    cout << "Apuntan al mismo lugar? " << (puntero == puntero2 ? "Si" : "No") << endl;
    cout << endl;

    // EJEMPLO 4: Punteros a diferentes tipos de datos
    cout << "=== EJEMPLO 4: PUNTEROS CON DIFERENTES TIPOS ===" << endl;

    float precio = 19.99f;
    float *ptrPrecio = &precio;

    char letra = 'A';
    char *ptrLetra = &letra;

    cout << "Precio: " << *ptrPrecio << endl;
    cout << "Letra: " << *ptrLetra << endl;
    cout << endl;

    // EJEMPLO 5: Tamano en memoria de un puntero
    cout << "=== EJEMPLO 5: TAMANO DE PUNTEROS EN MEMORIA ===" << endl;

    cout << "Tamano de int: " << sizeof(int) << " bytes" << endl;
    cout << "Tamano de puntero a int: " << sizeof(puntero) << " bytes" << endl;
    cout << "Tamano de puntero a float: " << sizeof(ptrPrecio) << " bytes" << endl;
    cout << "Tamano de puntero a char: " << sizeof(ptrLetra) << " bytes" << endl;
    cout << "\nNOTA: Todos los punteros ocupan el mismo espacio (32 o 64 bits)," << endl;
    cout << "independientemente del tipo al que apunten" << endl;
    cout << endl;

    // EJEMPLO 6: Puntero sin inicializar (PELIGRO)
    cout << "=== EJEMPLO 6: PUNTERO NULO ===" << endl;

    int *punteroNulo = nullptr;         // Inicializar siempre como nullptr

    cout << "Puntero nulo: " << punteroNulo << endl;
    cout << "Es nulo? " << (punteroNulo == nullptr ? "Si" : "No") << endl;

    // NUNCA desreferenciar un puntero nulo
    // cout << *punteroNulo << endl;  // ERROR! Esto causaria un acceso violado
    cout << endl;

    // EJEMPLO 7: Cambiar a que apunta el puntero
    cout << "=== EJEMPLO 7: REASIGNAR PUNTERO ===" << endl;

    int valor1 = 10;
    int valor2 = 20;
    int *ptr = &valor1;

    cout << "Apuntando a valor1: " << *ptr << endl;

    ptr = &valor2;                      // Ahora apunta a valor2

    cout << "Apuntando a valor2: " << *ptr << endl;
    cout << endl;

    // EJEMPLO 8: Aritmetica de punteros (preview)
    cout << "=== EJEMPLO 8: ARITMETICA DE PUNTEROS ===" << endl;

    int arreglo[] = {10, 20, 30, 40, 50};
    int *ptrArr = &arreglo[0];          // Apunta al primer elemento

    cout << "Primer elemento: " << *ptrArr << endl;
    cout << "Segundo elemento: " << *(ptrArr + 1) << endl;
    cout << "Tercer elemento: " << *(ptrArr + 2) << endl;

    return 0;
}

/*
 * PUNTOS CLAVE A RECORDAR:
 *
 * 1. & (address-of operator): Obtiene la direccion de una variable
 * 2. * (dereference operator): Accede al valor en la direccion del puntero
 * 3. SIEMPRE inicializar punteros a nullptr si no tienen direccion asignada
 * 4. No desreferenciar punteros nulos
 * 5. Todos los punteros tienen el mismo tamano en memoria
 * 6. Los punteros son utiles para:
 *    - Pasar variables por referencia
 *    - Gestion dinamica de memoria
 *    - Crear estructuras de datos dinamicas
 *    - Pasar punteros a funciones
 */

