/*
 * EJERCICIO 11: MEJOR PROMEDIO DE 3 ESTUDIANTES
 * ==============================================
 * 
 * OBJETIVO:
 * Encontrar el estudiante con mejor promedio entre 3 usando punteros.
 * Trabajar con estructuras y punteros para comparaciones.
 */

#include <iostream>
#include <cstring>
using namespace std;

// Estructura estudiante
struct Estudiante {
    char nombre[50];
    int matricula;
    float ca1, ca2, ca3;
    float promedio;
};

// Calcular promedio
float calcularPromedio(float ca1, float ca2, float ca3) {
    return (ca1 + ca2 + ca3) / 3.0;
}

// Mostrar datos de estudiante
void mostrarEstudiante(Estudiante *ptr) {
    cout << "Nombre: " << ptr->nombre << endl;
    cout << "Matricula: " << ptr->matricula << endl;
    cout << "CA1: " << ptr->ca1 << endl;
    cout << "CA2: " << ptr->ca2 << endl;
    cout << "CA3: " << ptr->ca3 << endl;
    cout << "Promedio: " << ptr->promedio << endl;
}

// Encontrar mejor estudiante
Estudiante* encontrarMejor(Estudiante *est, int cantidad) {
    Estudiante *mejor = &est[0];
    for (int i = 1; i < cantidad; i++) {
        if (est[i].promedio > mejor->promedio) {
            mejor = &est[i];
        }
    }
    return mejor;
}

int main() {
    cout << "=== MEJOR PROMEDIO DE 3 ESTUDIANTES ===" << endl;
    cout << endl;
    
    // Crear array de estudiantes
    Estudiante estudiantes[3];
    
    // EJEMPLO 1: Entrada de datos
    cout << "--- EJEMPLO 1: Ingrese Datos ---" << endl;
    
    for (int i = 0; i < 3; i++) {
        cout << "Estudiante " << (i + 1) << ":" << endl;
        
        cout << "  Nombre: ";
        cin.getline(estudiantes[i].nombre, 50);
        
        cout << "  Matricula: ";
        cin >> estudiantes[i].matricula;
        
        cout << "  CA1: ";
        cin >> estudiantes[i].ca1;
        
        cout << "  CA2: ";
        cin >> estudiantes[i].ca2;
        
        cout << "  CA3: ";
        cin >> estudiantes[i].ca3;
        
        // Calcular promedio
        estudiantes[i].promedio = calcularPromedio(
            estudiantes[i].ca1, 
            estudiantes[i].ca2, 
            estudiantes[i].ca3
        );
        
        cin.ignore();  // Limpiar buffer
        cout << endl;
    }
    
    // EJEMPLO 2: Mostrar datos ingresados
    cout << "--- EJEMPLO 2: Datos Ingresados ---" << endl;
    
    for (int i = 0; i < 3; i++) {
        cout << endl << "Estudiante " << (i + 1) << ":" << endl;
        mostrarEstudiante(&estudiantes[i]);
    }
    cout << endl;
    
    // EJEMPLO 3: Encontrar mejor estudiante
    cout << "--- EJEMPLO 3: Mejor Estudiante ---" << endl;
    
    Estudiante *mejorEst = encontrarMejor(estudiantes, 3);
    cout << endl << "Mejor estudiante es:" << endl;
    mostrarEstudiante(mejorEst);
    cout << endl;
    
    // EJEMPLO 4: Comparaciones directas
    cout << "--- EJEMPLO 4: Comparaciones ---" << endl;
    
    Estudiante *ptr1 = &estudiantes[0];
    Estudiante *ptr2 = &estudiantes[1];
    Estudiante *ptr3 = &estudiantes[2];
    
    cout << ptr1->nombre << " vs " << ptr2->nombre << ": ";
    if (ptr1->promedio > ptr2->promedio) {
        cout << ptr1->nombre << " gana" << endl;
    } else {
        cout << ptr2->nombre << " gana" << endl;
    }
    
    cout << ptr2->nombre << " vs " << ptr3->nombre << ": ";
    if (ptr2->promedio > ptr3->promedio) {
        cout << ptr2->nombre << " gana" << endl;
    } else {
        cout << ptr3->nombre << " gana" << endl;
    }
    cout << endl;
    
    // EJEMPLO 5: Ranking
    cout << "--- EJEMPLO 5: Ranking de Promedios ---" << endl;
    
    Estudiante temp;
    Estudiante *arr[3] = {ptr1, ptr2, ptr3};
    
    // Burbuja simple
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2-i; j++) {
            if (arr[j]->promedio < arr[j+1]->promedio) {
                Estudiante *temp2 = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp2;
            }
        }
    }
    
    cout << "Posicion 1: " << arr[0]->nombre << " (" << arr[0]->promedio << ")" << endl;
    cout << "Posicion 2: " << arr[1]->nombre << " (" << arr[1]->promedio << ")" << endl;
    cout << "Posicion 3: " << arr[2]->nombre << " (" << arr[2]->promedio << ")" << endl;
    cout << endl;
    
    // EJEMPLO 6: Estadisticas
    cout << "--- EJEMPLO 6: Estadisticas ---" << endl;
    
    float promedioCurso = 0;
    float maxPromedio = ptr1->promedio;
    float minPromedio = ptr1->promedio;
    
    for (int i = 0; i < 3; i++) {
        promedioCurso += estudiantes[i].promedio;
        if (estudiantes[i].promedio > maxPromedio) {
            maxPromedio = estudiantes[i].promedio;
        }
        if (estudiantes[i].promedio < minPromedio) {
            minPromedio = estudiantes[i].promedio;
        }
    }
    
    promedioCurso /= 3;
    
    cout << "Promedio del curso: " << promedioCurso << endl;
    cout << "Promedio maximo: " << maxPromedio << endl;
    cout << "Promedio minimo: " << minPromedio << endl;
    
    return 0;
}

/*
 * CONCEPTOS UTILIZADOS:
 * 
 * 1. ARRAY DE ESTRUCTURAS:
 *    Estudiante estudiantes[3];
 * 
 * 2. PUNTEROS A ESTRUCTURAS:
 *    Estudiante *ptr = &estudiantes[0];
 *    ptr->nombre accede al miembro
 * 
 * 3. FUNCIONES CON PUNTEROS:
 *    void funciones(Estudiante *est, int cantidad)
 * 
 * 4. COMPARACION:
 *    Buscar maximo comparando punteros
 * 
 * 5. ARRAY DE PUNTEROS:
 *    Estudiante *arr[3] para reordenar
 * 
 * VENTAJAS DE PUNTEROS:
 * - Pasar datos grandes sin copiar
 * - Acceso dinamico a miembros
 * - Construccion de estructuras complejas
 * - Mayor control y eficiencia
 */

