/*
 * CONCEPTO: TRANSMISIoN DE ARREGLOS
 * ==================================
 * 
 * ?POR QUe TRANSMITIR ARREGLOS POR PUNTERO?
 * 1. Evitar copiar datos grandes (eficiencia)
 * 2. Permitir que la funcion modifique el arreglo
 * 3. Trabajar con arreglos dinamicos
 * 
 * IMPORTANTE:
 * Cuando pasamos un arreglo a una funcion, automaticamente
 * se convierte en un puntero al primer elemento.
 * 
 * NOTA CRiTICA:
 * El tamano del arreglo SIEMPRE debe pasarse como parametro,
 * porque la funcion NO puede saber el tamano del arreglo
 * solo con el puntero (sizeof no funciona en funciones).
 */

#include <iostream>
using namespace std;

// Funcion que recibe arreglo y muestra elementos
void mostrar(int *ptr, int tamanio) {
    cout << "Elementos: ";
    for (int i = 0; i < tamanio; i++) {
        cout << ptr[i] << " ";
    }
    cout << endl;
}

// Funcion que suma todos los elementos
int calcularSuma(int *ptr, int tamanio) {
    int suma = 0;
    for (int i = 0; i < tamanio; i++) {
        suma += *(ptr + i);
    }
    return suma;
}

// Funcion que multiplica todos los elementos por un factor
void multiplicarPor(int *ptr, int tamanio, int factor) {
    for (int i = 0; i < tamanio; i++) {
        ptr[i] *= factor;
    }
}

// Funcion que encuentra el maximo
int encontrarMaximo(int *ptr, int tamanio) {
    int maximo = ptr[0];
    for (int i = 1; i < tamanio; i++) {
        if (ptr[i] > maximo) {
            maximo = ptr[i];
        }
    }
    return maximo;
}

// Funcion que invierte un arreglo
void invertir(int *ptr, int tamanio) {
    for (int i = 0; i < tamanio / 2; i++) {
        int temp = ptr[i];
        ptr[i] = ptr[tamanio - 1 - i];
        ptr[tamanio - 1 - i] = temp;
    }
}

// Funcion que copia un arreglo a otro
void copiar(int *origen, int *destino, int tamanio) {
    for (int i = 0; i < tamanio; i++) {
        destino[i] = origen[i];
    }
}

// Funcion que incrementa cada elemento
void incrementarTodos(int *ptr, int tamanio) {
    for (int i = 0; i < tamanio; i++) {
        ptr[i]++;
    }
}

// Funcion que filtra y retorna cantidad de elementos que cumplen
int filtrarPares(int *origen, int tamanio, int *destino) {
    int contador = 0;
    for (int i = 0; i < tamanio; i++) {
        if (origen[i] % 2 == 0) {
            destino[contador] = origen[i];
            contador++;
        }
    }
    return contador;
}

int main() {
    cout << "=== TRANSMISIoN DE ARREGLOS ===" << endl;
    cout << endl;
    
    // EJEMPLO 1: Pasar arreglo a funcion
    cout << "--- EJEMPLO 1: Pasar Arreglo a Funcion ---" << endl;
    
    int arreglo[] = {10, 20, 30, 40, 50};
    int tamanio = sizeof(arreglo) / sizeof(arreglo[0]);
    
    cout << "Arreglo original:" << endl;
    mostrar(arreglo, tamanio);
    cout << endl;
    
    // EJEMPLO 2: Calcular suma
    cout << "--- EJEMPLO 2: Calcular Suma ---" << endl;
    
    int suma = calcularSuma(arreglo, tamanio);
    cout << "Suma de elementos: " << suma << endl;
    cout << endl;
    
    // EJEMPLO 3: Encontrar maximo
    cout << "--- EJEMPLO 3: Encontrar Maximo ---" << endl;
    
    int maximo = encontrarMaximo(arreglo, tamanio);
    cout << "Elemento maximo: " << maximo << endl;
    cout << endl;
    
    // EJEMPLO 4: Modificar arreglo (multiplicar)
    cout << "--- EJEMPLO 4: Modificar Arreglo ---" << endl;
    
    cout << "Antes de multiplicar por 2:" << endl;
    mostrar(arreglo, tamanio);
    
    multiplicarPor(arreglo, tamanio, 2);
    
    cout << "Despues de multiplicar por 2:" << endl;
    mostrar(arreglo, tamanio);
    cout << endl;
    
    // EJEMPLO 5: Invertir arreglo
    cout << "--- EJEMPLO 5: Invertir Arreglo ---" << endl;
    
    int arreglo2[] = {1, 2, 3, 4, 5};
    int tamanio2 = sizeof(arreglo2) / sizeof(arreglo2[0]);
    
    cout << "Original: ";
    mostrar(arreglo2, tamanio2);
    
    invertir(arreglo2, tamanio2);
    
    cout << "Invertido: ";
    mostrar(arreglo2, tamanio2);
    cout << endl;
    
    // EJEMPLO 6: Copiar arreglo
    cout << "--- EJEMPLO 6: Copiar Arreglo ---" << endl;
    
    int arreglo3[] = {100, 200, 300};
    int arregloCopia[3];
    
    cout << "Original: ";
    mostrar(arreglo3, 3);
    
    copiar(arreglo3, arregloCopia, 3);
    
    cout << "Copia: ";
    mostrar(arregloCopia, 3);
    cout << endl;
    
    // EJEMPLO 7: Incrementar todos los elementos
    cout << "--- EJEMPLO 7: Incrementar Todos ---" << endl;
    
    int arreglo4[] = {5, 10, 15, 20};
    int tamanio4 = sizeof(arreglo4) / sizeof(arreglo4[0]);
    
    cout << "Antes: ";
    mostrar(arreglo4, tamanio4);
    
    incrementarTodos(arreglo4, tamanio4);
    
    cout << "Despues: ";
    mostrar(arreglo4, tamanio4);
    cout << endl;
    
    // EJEMPLO 8: Filtrar valores en nuevo arreglo
    cout << "--- EJEMPLO 8: Filtrar Pares ---" << endl;
    
    int arreglo5[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int arregloPares[9];
    int tamanio5 = sizeof(arreglo5) / sizeof(arreglo5[0]);
    
    cout << "Arreglo original: ";
    mostrar(arreglo5, tamanio5);
    
    int cantidadPares = filtrarPares(arreglo5, tamanio5, arregloPares);
    
    cout << "Pares encontrados: " << cantidadPares << endl;
    cout << "Valores pares: ";
    mostrar(arregloPares, cantidadPares);
    cout << endl;
    
    // EJEMPLO 9: Pasar parte del arreglo
    cout << "--- EJEMPLO 9: Pasar Parte del Arreglo ---" << endl;
    
    int arregloGrande[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int *ptrSeccion = &arregloGrande[2];  // Apuntar al tercer elemento
    
    cout << "Procesando seccion (elementos del indice 2 al 5): ";
    mostrar(ptrSeccion, 4);
    cout << endl;
    
    // EJEMPLO 10: Entrada dinamica
    cout << "--- EJEMPLO 10: Entrada Dinamica ---" << endl;
    
    int n;
    cout << "?Cuantos numeros desea ingresar? ";
    cin >> n;
    
    int *dinamico = new int[n];
    
    cout << "Ingrese los numeros:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Numero " << (i + 1) << ": ";
        cin >> dinamico[i];
    }
    
    cout << "You array: ";
    mostrar(dinamico, n);
    cout << "Suma: " << calcularSuma(dinamico, n) << endl;
    cout << "Maximo: " << encontrarMaximo(dinamico, n) << endl;
    
    // Incrementar
    incrementarTodos(dinamico, n);
    cout << "Despues de incrementar: ";
    mostrar(dinamico, n);
    
    delete[] dinamico;
    cout << endl;
    
    // EJEMPLO 11: Comparativa sizeof en funcion vs main
    cout << "--- EJEMPLO 11: Importante sobre sizeof ---" << endl;
    
    int arr[] = {1, 2, 3, 4, 5};
    int tamMain = sizeof(arr) / sizeof(arr[0]);
    
    cout << "En main: sizeof(arr) = " << sizeof(arr) << " bytes" << endl;
    cout << "En main: numero de elementos = " << tamMain << endl;
    cout << "\\nPOR ESO PASAMOS EL TAMAnO COMO PARaMETRO" << endl;
    cout << "Si pasamos solo el puntero a una funcion:" << endl;
    cout << "  sizeof(ptr) = " << sizeof(int*) << " bytes (solo el puntero)" << endl;
    cout << "  No podria calcular el tamano del arreglo" << endl;
    
    return 0;
}

/*
 * PUNTOS CLAVE:
 * 
 * 1. CONVERSIoN AUTOMaTICA:
 *    int arreglo[5];
 *    mostrar(arreglo, 5);  // arreglo se convierte a &arreglo[0]
 * 
 * 2. PARaMETRO DE TAMAnO:
 *    void funcion(int *ptr, int tamanio)
 *    - SIEMPRE pasar el tamano como parametro
 *    - La funcion no sabe cuantos elementos hay
 * 
 * 3. NOTACIoN EQUIVALENTE:
 *    ptr[i] == *(ptr + i)
 *    Ambas funcionan en la funcion
 * 
 * 4. MODIFICACIoN DEL ORIGINAL:
 *    Cambios en la funcion AFECTAN el arreglo original
 *    Porque se pasa por referencia (puntero)
 * 
 * 5. PASAR SECCIONES:
 *    int *seccion = &arreglo[inicio];
 *    mostrar(seccion, cantidad);
 *    Permite procesar solo parte del arreglo
 * 
 * 6. ARREGLOS DINaMICOS:
 *    int *dinamico = new int[n];
 *    mostrar(dinamico, n);
 *    Se pasan igual que arreglos estaticos
 * 

 */


