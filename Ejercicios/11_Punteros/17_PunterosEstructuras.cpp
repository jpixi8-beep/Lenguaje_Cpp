/*
 * EJERCICIO 11: PUNTEROS A ESTRUCTURAS
 * ====================================
 * 
 * OBJETIVO:
 * Usar punteros para acceder y modificar miembros de estructuras.
 * 
 * CONCEPTO:
 * Un puntero a una estructura permite acceso dinamico a sus miembros.
 * Sintaxis: ptr->miembro es equivalente a (*ptr).miembro
 */

#include <iostream>
#include <cstring>
using namespace std;

// Definir estructura Estudiante
struct Estudiante {
    char nombre[50];
    int edad;
    float promedio;
};

// Funcion que imprime datos a traves de puntero
void mostrarEstudiante(Estudiante *ptr) {
    cout << "Nombre: " << ptr->nombre << endl;
    cout << "Edad: " << ptr->edad << " anos" << endl;
    cout << "Promedio: " << ptr->promedio << endl;
}

// Funcion que modifica estructura a traves de puntero
void cambiarPromedio(Estudiante *ptr, float nuevoPromedio) {
    ptr->promedio = nuevoPromedio;
}

// Funcion que crea un Estudiante
Estudiante crearEstudiante(const char *nombre, int edad, float promedio) {
    Estudiante est;
    strcpy(est.nombre, nombre);
    est.edad = edad;
    est.promedio = promedio;
    return est;
}

int main() {
    cout << "=== PUNTEROS A ESTRUCTURAS ===" << endl;
    cout << endl;
    
    // EJEMPLO 1: Acceder a estructura con puntero
    cout << "--- EJEMPLO 1: Crear Estructura ---" << endl;
    
    Estudiante est1;
    strcpy(est1.nombre, "Carlos");
    est1.edad = 20;
    est1.promedio = 8.5;
    
    Estudiante *ptr1 = &est1;  // Puntero a estructura
    
    cout << "Usando estructura (est1.):" << endl;
    cout << "  " << est1.nombre << ", " << est1.edad << ", " << est1.promedio << endl;
    
    cout << "Usando puntero (ptr->):" << endl;
    mostrarEstudiante(ptr1);
    cout << endl;
    
    // EJEMPLO 2: Modificar mediante puntero
    cout << "--- EJEMPLO 2: Modificar Mediante Puntero ---" << endl;
    cout << "Promedio anterior: " << ptr1->promedio << endl;
    cambiarPromedio(ptr1, 9.2);
    cout << "Promedio nuevo: " << ptr1->promedio << endl;
    cout << endl;
    
    // EJEMPLO 3: Array de estructuras con punteros
    cout << "--- EJEMPLO 3: Array de Estructuras ---" << endl;
    
    Estudiante estudiantes[3] = {
        crearEstudiante("Juan", 19, 7.8),
        crearEstudiante("Maria", 20, 8.9),
        crearEstudiante("Pedro", 21, 7.5)
    };
    
    cout << "Recorriendo array con punteros:" << endl;
    for (int i = 0; i < 3; i++) {
        Estudiante *ptr = &estudiantes[i];
        cout << "Estudiante " << (i+1) << ": ";
        cout << ptr->nombre << " - Promedio: " << ptr->promedio << endl;
    }
    cout << endl;
    
    // EJEMPLO 4: Arimetica de punteros
    cout << "--- EJEMPLO 4: Aritmetica de Punteros ---" << endl;
    
    Estudiante *ptrBase = estudiantes;  // Apunta al primer elemento
    
    cout << "Primer estudiante: " << ptrBase->nombre << endl;
    cout << "Segundo estudiante: " << (ptrBase+1)->nombre << endl;
    cout << "Tercer estudiante: " << (ptrBase+2)->nombre << endl;
    cout << endl;
    
    // EJEMPLO 5: Puntero a puntero
    cout << "--- EJEMPLO 5: Puntero a Puntero ---" << endl;
    
    Estudiante **ptrPtr = &ptr1;
    cout << "Acceso a traves de puntero a puntero:" << endl;
    cout << "(**ptrPtr).nombre = " << (**ptrPtr).nombre << endl;
    cout << "ptrPtr->nombre = " << (*ptrPtr)->nombre << endl;
    cout << endl;
    
    // EJEMPLO 6: Buscar mejor promedio
    cout << "--- EJEMPLO 6: Encontrar Mejor Promedio ---" << endl;
    
    Estudiante *mejorEst = &estudiantes[0];
    for (int i = 1; i < 3; i++) {
        if (estudiantes[i].promedio > mejorEst->promedio) {
            mejorEst = &estudiantes[i];
        }
    }
    
    cout << "Mejor estudiante: " << mejorEst->nombre;
    cout << " con promedio " << mejorEst->promedio << endl;
    cout << endl;
    
    // EJEMPLO 7: Retorna promedio por referencia
    cout << "--- EJEMPLO 7: Direccion de Miembro ---" << endl;
    
    float *ptrPromedio = &ptr1->promedio;
    cout << "Valor del promedio: " << *ptrPromedio << endl;
    *ptrPromedio = 9.5;  // Modificar a traves del puntero
    cout << "Nuevo promedio: " << ptr1->promedio << endl;
    
    return 0;
}

/*
 * PUNTOS CLAVE:
 * 
 * 1. ACCESO A MIEMBROS:
 *    - (*ptr).miembro  -->  equivalente
 *    - ptr->miembro    -->  mas legible
 * 
 * 2. PUNTERO A ESTRUCTURA:
 *    Estudiante est;
 *    Estudiante *ptr = &est;
 * 
 * 3. ARITMETICA DE PUNTEROS:
 *    Estudiante arr[3];
 *    Estudiante *ptr = arr;
 *    (ptr+1)->nombre  // Segundo elemento
 * 
 * 4. MODIFICACION:
 *    ptr->edad = 25;  // Modifica la estructura original
 * 
 * VENTAJAS:
 * - Acceso dinamico a estructuras
 * - Paso de estructuras grandes a funciones
 * - Construccion de listas ligadas y arboles
 * - Uso flexible de memoria
 */

