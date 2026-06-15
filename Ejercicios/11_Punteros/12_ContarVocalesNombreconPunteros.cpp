/*
 * EJERCICIO 7: CONTAR VOCALES DE UN NOMBRE
 * =========================================
 * 
 * OBJETIVO:
 * Crear un programa que cuenta el numero total de vocales (a, e, i, o, u)
 * en una cadena de caracteres (nombre) utilizando punteros.
 * 
 * CONCEPTOS APLICADOS:
 * - Punteros a caracteres
 * - Recorrido de cadenas con punteros
 * - Aritmetica de punteros
 * - Funciones que retornan informacion
 * 
 * NOTA: Las cadenas en C++ son arreglos de char terminados en '\0'
 */

#include <iostream>
#include <cctype>
using namespace std;

// Funcion que cuenta vocales (retorna cantidad)
int contarVocales(char *ptr) {
    int contador = 0;
    
    // Recorrer hasta encontrar el caracter nulo '\0'
    while (*ptr != '\0') {
        char caracter = tolower(*ptr);  // Convertir a minuscula
        
        if (caracter == 'a' || caracter == 'e' || caracter == 'i' || 
            caracter == 'o' || caracter == 'u') {
            contador++;
        }
        
        ptr++;  // Avanzar al siguiente caracter
    }
    
    return contador;
}

// Funcion que cuenta consonantes
int contarConsonantes(char *ptr) {
    int contador = 0;
    
    while (*ptr != '\0') {
        char caracter = tolower(*ptr);
        
        if (isalpha(caracter) && caracter != 'a' && caracter != 'e' && 
            caracter != 'i' && caracter != 'o' && caracter != 'u') {
            contador++;
        }
        
        ptr++;
    }
    
    return contador;
}

// Funcion que cuenta espacios
int contarEspacios(char *ptr) {
    int contador = 0;
    
    while (*ptr != '\0') {
        if (*ptr == ' ') {
            contador++;
        }
        ptr++;
    }
    
    return contador;
}

// Funcion que cuenta total de caracteres (sin \0)
int contarCaracteres(char *ptr) {
    int contador = 0;
    
    while (*ptr != '\0') {
        contador++;
        ptr++;
    }
    
    return contador;
}

// Funcion que retorna puntero a primera vocal
char* encontrarPrimeraVocal(char *ptr) {
    while (*ptr != '\0') {
        char caracter = tolower(*ptr);
        
        if (caracter == 'a' || caracter == 'e' || caracter == 'i' || 
            caracter == 'o' || caracter == 'u') {
            return ptr;
        }
        
        ptr++;
    }
    
    return nullptr;
}

// Funcion que cuenta vocales especifica
int contarVocalEspecifica(char *ptr, char vocal) {
    int contador = 0;
    vocal = tolower(vocal);
    
    while (*ptr != '\0') {
        if (tolower(*ptr) == vocal) {
            contador++;
        }
        ptr++;
    }
    
    return contador;
}

// Funcion que cuenta cada vocal
void contarTodasVocales(char *ptr, int *a, int *e, int *i, int *o, int *u) {
    *a = 0;
    *e = 0;
    *i = 0;
    *o = 0;
    *u = 0;
    
    while (*ptr != '\0') {
        char caracter = tolower(*ptr);
        
        if (caracter == 'a') (*a)++;
        else if (caracter == 'e') (*e)++;
        else if (caracter == 'i') (*i)++;
        else if (caracter == 'o') (*o)++;
        else if (caracter == 'u') (*u)++;
        
        ptr++;
    }
}

// Funcion para mostrar cadena caracter por caracter
void mostrarCadena(char *ptr) {
    while (*ptr != '\0') {
        cout << *ptr;
        ptr++;
    }
}

int main() {
    cout << "=== EJERCICIO 7: CONTAR VOCALES DE UN NOMBRE ===" << endl;
    cout << endl;
    
    // EJEMPLO 1: Contar vocales en cadena fija
    cout << "--- EJEMPLO 1: Contar Vocales ---" << endl;
    
    char nombre1[] = "Juan";
    char *ptr1 = nombre1;
    
    cout << "Nombre: " << nombre1 << endl;
    
    int vocales = contarVocales(ptr1);
    cout << "Numero de vocales: " << vocales << endl;
    cout << endl;
    
    // EJEMPLO 2: Multiples nombres
    cout << "--- EJEMPLO 2: Analisis de Varios Nombres ---" << endl;
    
    char nombres[][20] = {"Maria", "Carlos", "Elena", "Oscar", "Alejandra"};
    int cantidad = 5;
    
    cout << "Analisis de nombres:" << endl;
    for (int i = 0; i < cantidad; i++) {
        int voc = contarVocales(nombres[i]);
        int cons = contarConsonantes(nombres[i]);
        int caracteres = contarCaracteres(nombres[i]);
        
        cout << "  " << nombres[i] << ": "
             << voc << " vocales, "
             << cons << " consonantes, "
             << caracteres << " caracteres" << endl;
    }
    cout << endl;
    
    // EJEMPLO 3: Analisis detallado
    cout << "--- EJEMPLO 3: Analisis Detallado ---" << endl;
    
    char nombre2[] = "Leonardo";
    
    cout << "Nombre: " << nombre2 << endl;
    cout << "Longitud: " << contarCaracteres(nombre2) << " caracteres" << endl;
    cout << "Vocales: " << contarVocales(nombre2) << endl;
    cout << "Consonantes: " << contarConsonantes(nombre2) << endl;
    cout << "Espacios: " << contarEspacios(nombre2) << endl;
    cout << endl;
    
    // EJEMPLO 4: Encontrar primera vocal
    cout << "--- EJEMPLO 4: Primera Vocal ---" << endl;
    
    char nombre3[] = "Benjamin";
    char *ptrVocal = encontrarPrimeraVocal(nombre3);
    
    cout << "Nombre: " << nombre3 << endl;
    if (ptrVocal != nullptr) {
        cout << "Primera vocal: " << *ptrVocal << endl;
        cout << "Posicion: " << (ptrVocal - nombre3) << endl;
    } else {
        cout << "No hay vocales" << endl;
    }
    cout << endl;
    
    // EJEMPLO 5: Contar vocal especifica
    cout << "--- EJEMPLO 5: Contar Vocal Especifica ---" << endl;
    
    char nombre4[] = "Guadalupe";
    
    cout << "Nombre: " << nombre4 << endl;
    cout << "Ocurrencias de 'a': " << contarVocalEspecifica(nombre4, 'a') << endl;
    cout << "Ocurrencias de 'e': " << contarVocalEspecifica(nombre4, 'e') << endl;
    cout << "Ocurrencias de 'i': " << contarVocalEspecifica(nombre4, 'i') << endl;
    cout << "Ocurrencias de 'o': " << contarVocalEspecifica(nombre4, 'o') << endl;
    cout << "Ocurrencias de 'u': " << contarVocalEspecifica(nombre4, 'u') << endl;
    cout << endl;
    
    // EJEMPLO 6: Todas las vocales
    cout << "--- EJEMPLO 6: Desglose de Vocales ---" << endl;
    
    char nombre5[] = "Alessandra";
    int a, e, i, o, u;
    
    contarTodasVocales(nombre5, &a, &e, &i, &o, &u);
    
    cout << "Nombre: " << nombre5 << endl;
    cout << "Vocales:" << endl;
    cout << "  'a': " << a << endl;
    cout << "  'e': " << e << endl;
    cout << "  'i': " << i << endl;
    cout << "  'o': " << o << endl;
    cout << "  'u': " << u << endl;
    cout << "  Total: " << (a + e + i + o + u) << endl;
    cout << endl;
    
    // EJEMPLO 7: Con entrada del usuario
    cout << "--- EJEMPLO 7: Entrada del Usuario ---" << endl;
    
    char nombre6[100];
    cout << "Ingrese un nombre (o frase): ";
    cin.getline(nombre6, 100);
    
    cout << endl;
    cout << "Analisis de: " << nombre6 << endl;
    cout << "Vocales: " << contarVocales(nombre6) << endl;
    cout << "Consonantes: " << contarConsonantes(nombre6) << endl;
    cout << "Espacios: " << contarEspacios(nombre6) << endl;
    cout << "Caracteres totales: " << contarCaracteres(nombre6) << endl;
    cout << endl;
    
    // EJEMPLO 8: Frase con espacios
    cout << "--- EJEMPLO 8: Analisis de Frase ---" << endl;
    
    char frase[] = "Programacion en C++";
    int a2, e2, i2, o2, u2;
    
    cout << "Frase: " << frase << endl;
    contarTodasVocales(frase, &a2, &e2, &i2, &o2, &u2);
    
    cout << "Desglose de vocales:" << endl;
    cout << "  a: " << a2 << endl;
    cout << "  e: " << e2 << endl;
    cout << "  i: " << i2 << endl;
    cout << "  o: " << o2 << endl;
    cout << "  u: " << u2 << endl;
    cout << "  Total vocales: " << (a2 + e2 + i2 + o2 + u2) << endl;
    cout << endl;
    
    // EJEMPLO 9: Recorrido caracter por caracter
    cout << "--- EJEMPLO 9: Recorrido Detallado ---" << endl;
    
    char nombre7[] = "Juana";
    char *ptrDetalle = nombre7;
    
    cout << "Nombre: " << nombre7 << endl;
    cout << "Caracteres individuales:" << endl;
    int posicion = 0;
    while (*ptrDetalle != '\0') {
        cout << "  [" << posicion << "]: '" << *ptrDetalle << "'" << endl;
        ptrDetalle++;
        posicion++;
    }
    cout << endl;
    
    // EJEMPLO 10: Estadisticas totales
    cout << "--- EJEMPLO 10: Estadisticas ---" << endl;
    
    char nombres2[] = "Alberto";
    int totalChars = contarCaracteres(nombres2);
    int vocalesTotales = contarVocales(nombres2);
    int consonantesTotales = contarConsonantes(nombres2);
    
    cout << "Nombre: " << nombres2 << endl;
    cout << "Estadisticas:" << endl;
    cout << "  Total caracteres: " << totalChars << endl;
    cout << "  Vocales: " << vocalesTotales << " (" 
         << (float)vocalesTotales / totalChars * 100 << "%)" << endl;
    cout << "  Consonantes: " << consonantesTotales << " (" 
         << (float)consonantesTotales / totalChars * 100 << "%)" << endl;
    
    return 0;
}


