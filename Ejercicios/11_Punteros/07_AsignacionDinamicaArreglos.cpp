/*
 * CONCEPTO: ASIGNACIoN DINaMICA DE ARREGLOS
 * ===========================================
 * 
 * ?QUe ES ASIGNACIoN DINaMICA?
 * La asignacion dinamica permite crear arreglos cuyo tamano se decide
 * en tiempo de ejecucion, no en tiempo de compilacion.
 * 
 * VENTAJAS:
 * - El tamano puede depender de entrada del usuario
 * - Mejor uso de memoria (solo se asigna lo necesario)
 * - Flexibilidad para aplicaciones reales
 * 
 * PALABRAS CLAVE:
 * - new: Asigna memoria dinamica en el HEAP
 * - delete: Libera memoria asignada con new
 * 
 * SINTAXIS:
 * tipo *puntero = new tipo[tamanio];  // Asignar
 * delete[] puntero;                    // Liberar (con [])
 */

#include <iostream>
using namespace std;

int main() {
    cout << "=== ASIGNACIoN DINaMICA DE ARREGLOS ===" << endl;
    cout << endl;
    
    // EJEMPLO 1: Arreglo estatico vs dinamico
    cout << "--- EJEMPLO 1: Estatico vs Dinamico ---" << endl;
    
    // Estatico (tamano conocido en compilacion)
    int arregloEstatico[5] = {1, 2, 3, 4, 5};
    
    cout << "Arreglo estatico (tamano 5): ";
    for (int i = 0; i < 5; i++) {
        cout << arregloEstatico[i] << " ";
    }
    cout << endl;
    
    // Dinamico (tamano decidido en ejecucion)
    int tamanio = 5;
    int *arregloDinamico = new int[tamanio];
    
    // Inicializar valores
    for (int i = 0; i < tamanio; i++) {
        arregloDinamico[i] = (i + 1) * 10;
    }
    
    cout << "Arreglo dinamico (tamano 5): ";
    for (int i = 0; i < tamanio; i++) {
        cout << arregloDinamico[i] << " ";
    }
    cout << endl;
    cout << endl;
    
    // EJEMPLO 2: Entrada dinamicamente
    cout << "--- EJEMPLO 2: Solicitar Tamano al Usuario ---" << endl;
    
    int n;
    cout << "Ingrese el tamano deseado: ";
    cin >> n;
    
    int *arreglo = new int[n];  // Asignar n elementos
    
    cout << "Ingrese " << n << " numeros:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Numero [" << i << "]: ";
        cin >> arreglo[i];
    }
    
    cout << "Arreglo ingresado: ";
    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;
    cout << endl;
    
    // EJEMPLO 3: Acceso y modificacion
    cout << "--- EJEMPLO 3: Acceso y Modificacion ---" << endl;
    
    cout << "Direcciones en memoria:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "  arreglo[" << i << "]: " << &arreglo[i] 
             << " (valor: " << arreglo[i] << ")" << endl;
    }
    cout << endl;
    
    // EJEMPLO 4: Inicializar con ceros
    cout << "--- EJEMPLO 4: Inicializar con Ceros ---" << endl;
    
    int *arregloCeros = new int[5]();  // Los parentesis inicializan a 0
    
    cout << "Arreglo inicializado a 0: ";
    for (int i = 0; i < 5; i++) {
        cout << arregloCeros[i] << " ";
    }
    cout << endl;
    cout << endl;
    
    // EJEMPLO 5: Copiar arreglo dinamico
    cout << "--- EJEMPLO 5: Copiar Arreglo Dinamico ---" << endl;
    
    int *arregloCopia = new int[5];
    
    cout << "Original: ";
    for (int i = 0; i < 5; i++) {
        arregloDinamico[i] = i + 100;
        cout << arregloDinamico[i] << " ";
    }
    cout << endl;
    
    // Copiar
    for (int i = 0; i < 5; i++) {
        arregloCopia[i] = arregloDinamico[i];
    }
    
    cout << "Copia: ";
    for (int i = 0; i < 5; i++) {
        cout << arregloCopia[i] << " ";
    }
    cout << endl;
    cout << endl;
    
    // EJEMPLO 6: Importancia de delete
    cout << "--- EJEMPLO 6: Liberar Memoria ---" << endl;
    
    cout << "Importante: Siempre liberar memoria asignada con new" << endl;
    cout << "Sintaxis: delete[] nombre_puntero;" << endl;
    cout << endl;
    
    // EJEMPLO 7: Uso en funcion
    cout << "--- EJEMPLO 7: Crear Arreglo en Funcion ---" << endl;
    
    // Crear arreglo de 10 elementos con valores iniciales
    int *arregloTemp = new int[10];
    for (int i = 0; i < 10; i++) {
        arregloTemp[i] = i * 10;
    }
    
    cout << "Arreglo creado dinamicamente: ";
    for (int i = 0; i < 10; i++) {
        cout << arregloTemp[i] << " ";
    }
    cout << endl;
    cout << endl;
    
    // EJEMPLO 8: Informacion de memoria
    cout << "--- EJEMPLO 8: Informacion de Memoria ---" << endl;
    
    cout << "sizeof(int): " << sizeof(int) << " bytes" << endl;
    cout << "sizeof(puntero): " << sizeof(arreglo) << " bytes" << endl;
    cout << "Tamano total asignado: " << n * sizeof(int) << " bytes" << endl;
    cout << endl;
    
    // EJEMPLO 9: Reasignacion (crear nuevo mas grande)
    cout << "--- EJEMPLO 9: Crear Arreglo Mas Grande ---" << endl;
    
    int tamano_anterior = 3;
    int *antiguo = new int[tamano_anterior]{1, 2, 3};
    
    cout << "Arreglo antiguo (tamano 3): ";
    for (int i = 0; i < 3; i++) {
        cout << antiguo[i] << " ";
    }
    cout << endl;
    
    // Crear nuevo mas grande
    int tamano_nuevo = 5;
    int *nuevo = new int[tamano_nuevo];
    
    // Copiar datos antiguos
    for (int i = 0; i < 3; i++) {
        nuevo[i] = antiguo[i];
    }
    nuevo[3] = 4;
    nuevo[4] = 5;
    
    cout << "Arreglo nuevo (tamano 5): ";
    for (int i = 0; i < 5; i++) {
        cout << nuevo[i] << " ";
    }
    cout << endl;
    cout << endl;
    
    // EJEMPLO 10: Acceso mediante aritmetica de punteros
    cout << "--- EJEMPLO 10: Aritmetica de Punteros ---" << endl;
    
    int *ptr = nuevo;
    cout << "Acceso mediante aritmetica de punteros:" << endl;
    cout << "  *(ptr + 0) = " << *(ptr + 0) << endl;
    cout << "  *(ptr + 2) = " << *(ptr + 2) << endl;
    cout << "  *(ptr + 4) = " << *(ptr + 4) << endl;
    cout << endl;
    
    // LIBERAR MEMORIA UTILIZADOS
    cout << "--- LIBERANDO MEMORIA ---" << endl;
    
    delete[] arregloDinamico;
    delete[] arregloCeros;
    delete[] arregloCopia;
    delete[] arregloTemp;
    delete[] antiguo;
    delete[] nuevo;
    delete[] arreglo;  // Liberamos el que pidio entrada del usuario
    
    cout << "Toda la memoria ha sido liberada" << endl;
    
    return 0;
}

/*
 * PUNTOS CLAVE:
 * 
 * 1. ASIGNACIoN DINaMICA:
 *    int *ptr = new int[tamanio];
 *    - Asigna tamanio elementos en el HEAP
 *    - Retorna puntero al primer elemento
 * 
 * 2. LIBERAR MEMORIA:
 *    delete[] ptr;
 *    - SIEMPRE usar delete[] para arreglos (nota los [])
 *    - Si olvidas, hay memory leak
 * 
 * 3. DIFERENCIA CON ESTaTICO:
 *    int arr[5];        // Tiempo de compilacion
 *    int *arr = new int[n];  // Tiempo de ejecucion (n variable)
 * 
 * 4. ACCESO:
 *    - arreglo[i] funciona como con estatico
 *    - *(arreglo + i) tambien funciona
 * 
 * 5. UBICACIoN EN MEMORIA:
 *    - Estatico: En el STACK (memoria automatica)
 *    - Dinamico: En el HEAP (memoria manual)
 * 
 * BUENAS PRaCTICAS:
 * - Verificar que new fue exitoso antes de usar
 * - Siempre libertar con delete[]
 * - No usar puntero despues de delete (dangling pointer)
 * 
 */


