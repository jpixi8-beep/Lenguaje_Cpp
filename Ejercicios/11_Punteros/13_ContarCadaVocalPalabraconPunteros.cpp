/*
 * EJERCICIO 8: CONTAR CADA VOCAL EN UNA PALABRA
 * ==============================================
 * 
 * OBJETIVO:
 * Crear un programa que cuente CADA VOCAL INDIVIDUAL (a, e, i, o, u)
 * en una palabra, mostrando el desglose detallado de cada una.
 * 
 * CONCEPTOS APLICADOS:\n * - Punteros a caracteres\n * - Multiples contadores con punteros\n * - Retorno de multiples valores\n * - Parametros por referencia\n * - Estadisticas con punteros\n */

#include <iostream>
#include <cctype>
using namespace std;

// Funcion que cuenta cada vocal por separado
void contarVocalesIndividuales(char *ptr, int *pA, int *pE, int *pI, int *pO, int *pU) {
    *pA = 0;
    *pE = 0;
    *pI = 0;
    *pO = 0;
    *pU = 0;
    
    while (*ptr != '\\0') {
        char caracter = tolower(*ptr);
        
        if (caracter == 'a') (*pA)++;
        else if (caracter == 'e') (*pE)++;
        else if (caracter == 'i') (*pI)++;
        else if (caracter == 'o') (*pO)++;
        else if (caracter == 'u') (*pU)++;
        
        ptr++;
    }
}

// Funcion que cuenta total de vocales
int contarTotalVocales(char *ptr) {
    int total = 0;
    
    while (*ptr != '\\0') {
        char caracter = tolower(*ptr);
        
        if (caracter == 'a' || caracter == 'e' || caracter == 'i' || 
            caracter == 'o' || caracter == 'u') {
            total++;
        }
        
        ptr++;
    }
    
    return total;
}

// Funcion que encuentra la vocal mas frecuente
char encontrarVocalMasFrecuente(char *ptr) {
    int a = 0, e = 0, i = 0, o = 0, u = 0;
    
    while (*ptr != '\\0') {
        char caracter = tolower(*ptr);
        
        if (caracter == 'a') a++;
        else if (caracter == 'e') e++;
        else if (caracter == 'i') i++;
        else if (caracter == 'o') o++;
        else if (caracter == 'u') u++;
        
        ptr++;
    }
    
    int maximo = a;
    char vocal = 'a';
    
    if (e > maximo) { maximo = e; vocal = 'e'; }
    if (i > maximo) { maximo = i; vocal = 'i'; }
    if (o > maximo) { maximo = o; vocal = 'o'; }
    if (u > maximo) { maximo = u; vocal = 'u'; }
    
    return vocal;
}

// Funcion que encuentra la vocal menos frecuente
char encontrarVocalMenosFrecuente(char *ptr) {
    int a = 0, e = 0, i = 0, o = 0, u = 0;
    
    while (*ptr != '\\0') {
        char caracter = tolower(*ptr);
        
        if (caracter == 'a') a++;
        else if (caracter == 'e') e++;
        else if (caracter == 'i') i++;
        else if (caracter == 'o') o++;
        else if (caracter == 'u') u++;
        
        ptr++;
    }
    
    int minimo = 9999;
    char vocal = ' ';
    
    if (a > 0 && a < minimo) { minimo = a; vocal = 'a'; }
    if (e > 0 && e < minimo) { minimo = e; vocal = 'e'; }
    if (i > 0 && i < minimo) { minimo = i; vocal = 'i'; }
    if (o > 0 && o < minimo) { minimo = o; vocal = 'o'; }
    if (u > 0 && u < minimo) { minimo = u; vocal = 'u'; }
    
    return vocal;
}

// Funcion que retorna porcentaje de una vocal
float calcularPorcentajeVocal(char *ptr, char vocal) {
    int conteo = 0;
    int totalVocales = 0;
    vocal = tolower(vocal);
    
    while (*ptr != '\\0') {
        char caracter = tolower(*ptr);
        
        if (caracter == 'a' || caracter == 'e' || caracter == 'i' || 
            caracter == 'o' || caracter == 'u') {
            totalVocales++;
            
            if (caracter == vocal) {
                conteo++;
            }
        }
        
        ptr++;
    }
    
    if (totalVocales == 0) return 0;
    return (float)conteo / totalVocales * 100;
}

// Funcion para mostrar grafico de barras ASCII
void mostrarGraficoBarras(int a, int e, int i, int o, int u) {
    int maximo = a;
    if (e > maximo) maximo = e;
    if (i > maximo) maximo = i;
    if (o > maximo) maximo = o;
    if (u > maximo) maximo = u;
    
    cout << "Grafico de vocales:" << endl;
    
    cout << "a: ";
    for (int x = 0; x < a; x++) cout << "*";
    cout << " (" << a << ")" << endl;
    
    cout << "e: ";
    for (int x = 0; x < e; x++) cout << "*";
    cout << " (" << e << ")" << endl;
    
    cout << "i: ";
    for (int x = 0; x < i; x++) cout << "*";
    cout << " (" << i << ")" << endl;
    
    cout << "o: ";
    for (int x = 0; x < o; x++) cout << "*";
    cout << " (" << o << ")" << endl;
    
    cout << "u: ";
    for (int x = 0; x < u; x++) cout << "*";
    cout << " (" << u << ")" << endl;
}

// Funcion que cuenta longitud de palabra
int contarLongitud(char *ptr) {
    int contador = 0;
    while (*ptr != '\\0') {
        contador++;
        ptr++;
    }
    return contador;
}

int main() {
    cout << "=== EJERCICIO 8: CONTAR CADA VOCAL EN UNA PALABRA ===" << endl;
    cout << endl;
    
    // EJEMPLO 1: Analisis simple
    cout << "--- EJEMPLO 1: Analisis Simple ---" << endl;
    
    char palabra1[] = "Inteligencia";
    int a, e, i, o, u;
    
    contarVocalesIndividuales(palabra1, &a, &e, &i, &o, &u);
    
    cout << "Palabra: " << palabra1 << endl;
    cout << "Cuento de vocales:" << endl;
    cout << "  a: " << a << endl;
    cout << "  e: " << e << endl;
    cout << "  i: " << i << endl;
    cout << "  o: " << o << endl;
    cout << "  u: " << u << endl;
    cout << "  TOTAL: " << (a + e + i + o + u) << endl;
    cout << endl;
    
    // EJEMPLO 2: Varias palabras
    cout << "--- EJEMPLO 2: Analisis de Varias Palabras ---" << endl;
    
    char palabras[][30] = {"Educacion", "Tecnologia", "Informatica", "Programacion"};
    int cantidadPalabras = 4;
    
    for (int p = 0; p < cantidadPalabras; p++) {
        contarVocalesIndividuales(palabras[p], &a, &e, &i, &o, &u);
        int total = contarTotalVocales(palabras[p]);
        int longitud = contarLongitud(palabras[p]);
        
        cout << "Palabra: " << palabras[p] << endl;
        cout << "  Longitud: " << longitud << " caracteres" << endl;
        cout << "  Vocales: " << total << " (a:" << a << " e:" << e 
             << " i:" << i << " o:" << o << " u:" << u << ")" << endl;
    }
    cout << endl;
    
    // EJEMPLO 3: Con grafico
    cout << "--- EJEMPLO 3: Con Grafico ASCII ---" << endl;
    
    char palabra2[] = "Estimacion";
    contarVocalesIndividuales(palabra2, &a, &e, &i, &o, &u);
    
    cout << "Palabra: " << palabra2 << endl;
    mostrarGraficoBarras(a, e, i, o, u);
    cout << endl;
    
    // EJEMPLO 4: Encontrar vocal mas frecuente
    cout << "--- EJEMPLO 4: Vocal Mas Frecuente ---" << endl;
    
    char palabra3[] = "Comunicacion";
    contarVocalesIndividuales(palabra3, &a, &e, &i, &o, &u);
    
    cout << "Palabra: " << palabra3 << endl;
    cout << "Vocales: a=" << a << " e=" << e << " i=" << i 
         << " o=" << o << " u=" << u << endl;
    
    char masFrecuente = encontrarVocalMasFrecuente(palabra3);
    cout << "Vocal mas frecuente: '" << masFrecuente << "'" << endl;
    cout << endl;
    
    // EJEMPLO 5: Porcentajes
    cout << "--- EJEMPLO 5: Porcentajes de Cada Vocal ---" << endl;
    
    char palabra4[] = "Universidad";
    cout << "Palabra: " << palabra4 << endl;
    cout << "Porcentajes:" << endl;
    cout << "  a: " << calcularPorcentajeVocal(palabra4, 'a') << "%" << endl;
    cout << "  e: " << calcularPorcentajeVocal(palabra4, 'e') << "%" << endl;
    cout << "  i: " << calcularPorcentajeVocal(palabra4, 'i') << "%" << endl;
    cout << "  o: " << calcularPorcentajeVocal(palabra4, 'o') << "%" << endl;
    cout << "  u: " << calcularPorcentajeVocal(palabra4, 'u') << "%" << endl;
    cout << endl;
    
    // EJEMPLO 6: Entrada del usuario
    cout << "--- EJEMPLO 6: Entrada del Usuario ---" << endl;
    
    char palabra5[100];
    cout << "Ingrese una palabra: ";
    cin >> palabra5;
    
    contarVocalesIndividuales(palabra5, &a, &e, &i, &o, &u);
    int total = a + e + i + o + u;
    
    cout << endl;
    cout << "Analisis de: " << palabra5 << endl;
    cout << "Longitud: " << contarLongitud(palabra5) << " caracteres" << endl;
    cout << "Total de vocales: " << total << endl;
    mostrarGraficoBarras(a, e, i, o, u);
    cout << endl;
    
    // EJEMPLO 7: Comparacion de palabras
    cout << "--- EJEMPLO 7: Comparacion de Palabras ---" << endl;
    
    char pala[] = "Escritor";
    char palb[] = "Violeta";
    
    contarVocalesIndividuales(pala, &a, &e, &i, &o, &u);
    int totalA = a + e + i + o + u;
    
    cout << pala << ": " << totalA << " vocales (a:" << a << " e:" << e 
         << " i:" << i << " o:" << o << " u:" << u << ")" << endl;
    
    contarVocalesIndividuales(palb, &a, &e, &i, &o, &u);
    int totalB = a + e + i + o + u;
    
    cout << palb << ": " << totalB << " vocales (a:" << a << " e:" << e 
         << " i:" << i << " o:" << o << " u:" << u << ")" << endl;
    cout << endl;
    
    // EJEMPLO 8: Estadisticas detalladas
    cout << "--- EJEMPLO 8: Estadisticas Detalladas ---" << endl;
    
    char palabra6[] = "Combinacion";
    contarVocalesIndividuales(palabra6, &a, &e, &i, &o, &u);
    
    cout << "Palabra: " << palabra6 << endl;
    cout << "=== DESGLOSE COMPLETO ===" << endl;
    cout << "a: " << a << " (" << calcularPorcentajeVocal(palabra6, 'a') << "%)" << endl;
    cout << "e: " << e << " (" << calcularPorcentajeVocal(palabra6, 'e') << "%)" << endl;
    cout << "i: " << i << " (" << calcularPorcentajeVocal(palabra6, 'i') << "%)" << endl;
    cout << "o: " << o << " (" << calcularPorcentajeVocal(palabra6, 'o') << "%)" << endl;
    cout << "u: " << u << " (" << calcularPorcentajeVocal(palabra6, 'u') << "%)" << endl;
    cout << "---" << endl;
    cout << "TOTAL: " << (a + e + i + o + u) << " vocales" << endl;
    cout << endl;
    
    // EJEMPLO 9: Vocal mas y menos frecuente
    cout << "--- EJEMPLO 9: Extremos ---" << endl;
    
    char palabra7[] = "Meditacion";
    char masFrecuenteVal = encontrarVocalMasFrecuente(palabra7);
    char menosFrecuenteVal = encontrarVocalMenosFrecuente(palabra7);
    
    cout << "Palabra: " << palabra7 << endl;
    contarVocalesIndividuales(palabra7, &a, &e, &i, &o, &u);
    cout << "Vocales: a:" << a << " e:" << e << " i:" << i 
         << " o:" << o << " u:" << u << endl;
    cout << "Mas frecuente: '" << masFrecuenteVal << "'" << endl;
    cout << "Menos frecuente: '" << menosFrecuenteVal << "'" << endl;
    
    return 0;
}

/*
 * PUNTOS CLAVE:
 * 
 * 1. MuLTIPLES CONTADORES:
 *    void contarVocalesIndividuales(..., int *pA, int *pE, int *pI, int *pO, int *pU)
 *    - Retorna multiples valores por punteros
 * 
 * 2. INICIALIZACIoN:
 *    *pA = 0;  // Importante inicializar
 *    Sino, tendra basura de memoria
 * 
 * 3. OPERACIONES:
 *    (*pA)++  --> Incrementar valor apuntado
 * 
 * 4. ESTADiSTICAS:
 *    Porcentajes, maximos, minimos
 *    utiles para analisis de datos
 * 

 */


