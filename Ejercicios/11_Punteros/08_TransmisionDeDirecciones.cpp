/*
 * CONCEPTO: TRANSMISI"N DE DIRECCIONES
 * =====================================
 * 
 * ¿QU‰ ES TRANSMISI"N DE DIRECCIONES?
 * Cuando pasamos a una funcion la direccion (&) de una variable,
 * la funcion puede modificar la variable original.
 * 
 * COMPARATIVA:
 * 1. POR VALOR: La funcion recibe una copia
 *    - Cambios en la copia no afectan el original
 *    - void funcion(int x)
 * 
 * 2. POR DIRECCI"N/PUNTERO: La funcion recibe la direccion
 *    - La funcion puede modificar el original
 *    - void funcion(int *ptr)
 * 
 * 3. POR REFERENCIA: Similar a direccion pero mas seguro
 *    - void funcion(int &ref)\n */

#include <iostream>
using namespace std;

// OPCI"N 1: Pasar por valor (NO modifica el original)
void incrementarPorValor(int x) {
    x++;
    cout << "  Dentro de la funcion: x = " << x << endl;
}

// OPCI"N 2: Pasar por puntero/direccion (S modifica el original)
void incrementarPorPuntero(int *ptr) {
    (*ptr)++;
    cout << "  Dentro de la funcion: *ptr = " << *ptr << endl;
}

// OPCI"N 3: Pasar por referencia (S modifica el original)
void incrementarPorReferencia(int &ref) {
    ref++;
    cout << "  Dentro de la funcion: ref = " << ref << endl;
}

// Funcion que intercambia dos valores
void intercambiar(int *ptr1, int *ptr2) {
    int temporal = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temporal;
}

// Funcion que calcula suma y producto
void sumaYProducto(int a, int b, int *ptrSuma, int *ptrProducto) {
    *ptrSuma = a + b;
    *ptrProducto = a * b;
}

// Funcion que modifica multiples variables
void procesarNumero(int *ptrOriginal, int *ptrDoble, int *ptrCuadrado) {
    *ptrDoble = (*ptrOriginal) * 2;
    *ptrCuadrado = (*ptrOriginal) * (*ptrOriginal);
}

int main() {
    cout << "=== TRANSMISIoN DE DIRECCIONES ===" << endl;
    cout << endl;
    
    // EJEMPLO 1: Por valor vs Por puntero
    cout << "--- EJEMPLO 1: Comparativa por Valor vs Puntero ---" << endl;
    
    int numero = 10;
    
    cout << "Numero original: " << numero << endl;
    cout << "Llamando incrementarPorValor(numero):" << endl;
    incrementarPorValor(numero);
    cout << "  Despues de retornar: numero = " << numero << " (SIN cambios)" << endl;
    cout << endl;
    
    cout << "Llamando incrementarPorPuntero(&numero):" << endl;
    incrementarPorPuntero(&numero);
    cout << "  Despues de retornar: numero = " << numero << " (CON cambios)" << endl;
    cout << endl;
    
    // EJEMPLO 2: Intercambiar valores
    cout << "--- EJEMPLO 2: Intercambiar Dos Valores ---" << endl;
    
    int a = 5;
    int b = 15;
    
    cout << "Valores originales: a = " << a << ", b = " << b << endl;
    intercambiar(&a, &b);
    cout << "Despues de intercambiar: a = " << a << ", b = " << b << endl;
    cout << endl;
    
    // EJEMPLO 3: Retornar multiples valores
    cout << "--- EJEMPLO 3: Retornar Multiples Valores ---" << endl;
    
    int num1 = 7;
    int num2 = 3;
    int suma, producto;
    
    cout << "Numeros: " << num1 << " y " << num2 << endl;
    sumaYProducto(num1, num2, &suma, &producto);
    cout << "Suma: " << suma << endl;
    cout << "Producto: " << producto << endl;
    cout << endl;
    
    // EJEMPLO 4: Modificar variable original desde funcion
    cout << "--- EJEMPLO 4: Modificar Variable Original ---" << endl;
    
    int numero2 = 5;
    int doble, cuadrado;
    
    cout << "Numero: " << numero2 << endl;
    procesarNumero(&numero2, &doble, &cuadrado);
    cout << "Doble: " << doble << endl;
    cout << "Cuadrado: " << cuadrado << endl;
    cout << endl;
    
    // EJEMPLO 5: Pasar por referencia vs por puntero
    cout << "--- EJEMPLO 5: Por Referencia vs Por Puntero ---" << endl;
    
    int numero3 = 20;
    cout << "Numero original: " << numero3 << endl;
    cout << "Usando puntero: ";
    incrementarPorPuntero(&numero3);
    cout << "Usando referencia: ";
    incrementarPorReferencia(numero3);
    cout << "Numero final: " << numero3 << endl;
    cout << endl;
    
    // EJEMPLO 6: Funcion que lee entrada y la guarda por direccion
    cout << "--- EJEMPLO 6: Lectura con Direccion ---" << endl;
    
    int valor;
    cout << "Ingrese un valor: ";
    cin >> valor;
    
    cout << "Valor ingresado: " << valor << endl;
    cout << "Direccion: " << &valor << endl;
    cout << "Desreferencia: " << *(&valor) << endl;
    cout << endl;
    
    // EJEMPLO 7: Arreglos usando direcciones
    cout << "--- EJEMPLO 7: Arreglos y Direcciones ---" << endl;
    
    int arr[] = {10, 20, 30, 40, 50};
    int *ptrArr = arr;
    
    cout << "Primer elemento: " << *ptrArr << endl;
    cout << "Direccion: " << ptrArr << endl;
    
    *ptrArr = 100;  // Modificar a traves del puntero
    cout << "Despues de modificar: arr[0] = " << arr[0] << endl;
    cout << endl;
    
    // EJEMPLO 8: Pasar solo una parte del arreglo
    cout << "--- EJEMPLO 8: Pasar Seccion de Arreglo ---" << endl;
    
    int arreglo[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int *ptrSeccion = &arreglo[2];  // Apuntar al tercer elemento
    
    cout << "Seccion del arreglo (desde indice 2): ";
    for (int i = 0; i < 3; i++) {
        cout << *(ptrSeccion + i) << " ";
    }
    cout << endl;
    cout << endl;
    
    // EJEMPLO 9: Permutacion de variables
    cout << "--- EJEMPLO 9: Permutacion de Tres Variables ---" << endl;
    
    int x = 1;
    int y = 2;
    int z = 3;
    
    cout << "Originales: x=" << x << ", y=" << y << ", z=" << z << endl;
    
    // Intercambiar x y z
    intercambiar(&x, &z);
    
    cout << "Despues de intercambiar x y z: x=" << x << ", y=" << y << ", z=" << z << endl;
    cout << endl;
    
    // EJEMPLO 10: Entrada de arreglo y modificacion
    cout << "--- EJEMPLO 10: Entrada Dinamica ---" << endl;
    
    int n;
    cout << "¿Cuantos numeros? ";
    cin >> n;
    
    int *dinamico = new int[n];
    
    cout << "Ingrese los numeros:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Numero [" << i << "]: ";
        cin >> dinamico[i];
    }
    
    // Incrementar todos
    cout << "Incrementando todos los valores..." << endl;
    for (int i = 0; i < n; i++) {
        (*(dinamico + i))++;  // Desreferenciar y modificar
    }
    
    cout << "Valores despues de incrementar: ";
    for (int i = 0; i < n; i++) {
        cout << dinamico[i] << " ";
    }
    cout << endl;
    
    delete[] dinamico;
    
    return 0;
}

/*
 * COMPARATIVA RESUMEN:
 * 
 * POR VALOR:
 * void cambiar(int x) { x = 100; }
 * cambiar(numero);  // numero NO cambia
 * 
 * POR PUNTERO:
 * void cambiar(int *ptr) { *ptr = 100; }
 * cambiar(&numero);  // numero S cambia
 * 
 * POR REFERENCIA:
 * void cambiar(int &ref) { ref = 100; }
 * cambiar(numero);  // numero S cambia (mas limpio)
 * 
 * VENTAJAS DE TRANSMITIR DIRECCI"N:
 * 1. Modificar variable original desde funcion
 * 2. Retornar multiples valores
 * 3. No copiar datos grandes (arreglos)
 * 4. Mayor control sobre datos
 * 
 * DESVENTAJAS:
 * 1. Codigo menos legible
 * 2. Riesgo de modificar sin querer
 * 3. Mas facil confundirse con punteros
 * 
 * EJERCICIO EXTRA:
 * 1. Intercambiar 3 variables simultaneamente
 * 2. Funcion que retorne 4 valores por direccion
 * 3. Procesar arreglo completo por direccion
 */

