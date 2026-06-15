/*
 * EJERCICIO 3: NuMEROS PARES DE UN ARREGLO CON PUNTEROS
 * ========================================================
 * 
 * OBJETIVO:
 * Crear un programa que encuentra y muestra todos los numeros pares
 * de un arreglo utilizando toda la potencia de los punteros.
 * 
 * CONCEPTOS APLICADOS:
 * - Aritmetica de punteros
 * - Iteracion con punteros
 * - Pasar punteros a funciones
 * - Conteo usando punteros
 */

#include <iostream>
using namespace std;

// Funcion que cuenta numeros pares usando puntero
int contarPares(int *ptr, int tamanio) {
    int contador = 0;
    for (int i = 0; i < tamanio; i++) {
        if (*(ptr + i) % 2 == 0) {
            contador++;
        }
    }
    return contador;
}

// Funcion que muestra solo los numeros pares
void mostrarPares(int *ptr, int tamanio) {
    cout << "Numeros pares: ";
    bool encontrados = false;
    
    for (int i = 0; i < tamanio; i++) {
        if (*(ptr + i) % 2 == 0) {
            cout << *(ptr + i) << " ";
            encontrados = true;
        }
    }
    
    if (!encontrados) {
        cout << "(ninguno)";
    }
    cout << endl;
}

// Funcion que muestra pares con sus indices
void mostrarParesConIndice(int *ptr, int tamanio) {
    cout << "Numeros pares con posicion:" << endl;
    bool encontrados = false;
    
    for (int i = 0; i < tamanio; i++) {
        if (*(ptr + i) % 2 == 0) {
            cout << "  indice [" << i << "]: " << *(ptr + i) 
                 << " (direccion: " << (ptr + i) << ")" << endl;
            encontrados = true;
        }
    }
    
    if (!encontrados) {
        cout << "  Ningun numero par encontrado" << endl;
    }
}

// Funcion que crea un nuevo arreglo con solo los pares
// Retorna la cantidad de pares encontrados
int extraerPares(int *origen, int tamanioOrigen, int *destino) {
    int contador = 0;
    
    for (int i = 0; i < tamanioOrigen; i++) {
        if (*(origen + i) % 2 == 0) {
            *(destino + contador) = *(origen + i);
            contador++;
        }
    }
    
    return contador;
}

// Funcion que invierte el arreglo de pares
void invertirArreglo(int *ptr, int tamanio) {
    for (int i = 0; i < tamanio / 2; i++) {
        int temp = *(ptr + i);
        *(ptr + i) = *(ptr + tamanio - 1 - i);
        *(ptr + tamanio - 1 - i) = temp;
    }
}

int main() {
    cout << "=== EJERCICIO 3: NuMEROS PARES CON PUNTEROS ===" << endl;
    cout << endl;
    
    // Arreglo original
    int arreglo[] = {3, 8, 15, 22, 31, 44, 7, 12, 9, 50};
    int tamanio = sizeof(arreglo) / sizeof(arreglo[0]);
    int *ptr = arreglo;
    
    // MeTODO 1: Mostrar arreglo original y contar pares
    cout << "--- MeTODO 1: Mostrar Original y Contar Pares ---" << endl;
    
    cout << "Arreglo original: ";
    for (int i = 0; i < tamanio; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;
    
    int cantidadPares = contarPares(ptr, tamanio);
    cout << "Total de numeros pares: " << cantidadPares << endl;
    cout << endl;
    
    // MeTODO 2: Mostrar solo los pares
    cout << "--- MeTODO 2: Mostrar Solo Pares ---" << endl;
    mostrarPares(ptr, tamanio);
    cout << endl;
    
    // MeTODO 3: Mostrar pares con indices y direcciones
    cout << "--- MeTODO 3: Pares con indices y Direcciones ---" << endl;
    mostrarParesConIndice(ptr, tamanio);
    cout << endl;
    
    // MeTODO 4: Extraer pares a nuevo arreglo
    cout << "--- MeTODO 4: Extraer Pares a Nuevo Arreglo ---" << endl;
    
    int arregloPares[tamanio];  // Arreglo para numeros pares
    int cantidadExtraida = extraerPares(ptr, tamanio, arregloPares);
    
    cout << "Numeros pares extraidos: ";
    for (int i = 0; i < cantidadExtraida; i++) {
        cout << arregloPares[i] << " ";
    }
    cout << endl;
    cout << "Cantidad extraida: " << cantidadExtraida << endl;
    cout << endl;
    
    // MeTODO 5: Invertir el arreglo de pares
    cout << "--- MeTODO 5: Invertir Arreglo de Pares ---" << endl;
    
    cout << "Pares antes de invertir: ";
    for (int i = 0; i < cantidadExtraida; i++) {
        cout << arregloPares[i] << " ";
    }
    cout << endl;
    
    invertirArreglo(arregloPares, cantidadExtraida);
    
    cout << "Pares despues de invertir: ";
    for (int i = 0; i < cantidadExtraida; i++) {
        cout << arregloPares[i] << " ";
    }
    cout << endl;
    cout << endl;
    
    // MeTODO 6: Suma de pares
    cout << "--- MeTODO 6: Suma de Pares ---" << endl;
    
    int suma = 0;
    for (int i = 0; i < tamanio; i++) {
        if (*(ptr + i) % 2 == 0) {
            suma += *(ptr + i);
        }
    }
    
    cout << "Suma de numeros pares: " << suma << endl;
    cout << endl;
    
    // MeTODO 7: Promedio de pares
    cout << "--- MeTODO 7: Promedio de Pares ---" << endl;
    
    if (cantidadPares > 0) {
        float promedio = (float)suma / cantidadPares;
        cout << "Promedio de numeros pares: " << promedio << endl;
    } else {
        cout << "No hay numeros pares para calcular promedio" << endl;
    }
    cout << endl;
    
    // MeTODO 8: Recorrido con incremento de puntero
    cout << "--- MeTODO 8: Recorrido Directo con Puntero ---" << endl;
    
    int *ptrRecorrido = arreglo;
    int *ptrFinal = arreglo + tamanio;
    
    cout << "Pares encontrados (recorriendo con puntero): ";
    while (ptrRecorrido < ptrFinal) {
        if (*ptrRecorrido % 2 == 0) {
            cout << *ptrRecorrido << " ";
        }
        ptrRecorrido++;
    }
    cout << endl;
    cout << endl;
    
    // MeTODO 9: Entrada del usuario
    cout << "--- MeTODO 9: Con Entrada del Usuario ---" << endl;
    
    int arreglo2[5];
    cout << "Ingrese 5 numeros:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Numero " << (i + 1) << ": ";
        cin >> arreglo2[i];
    }
    
    cout << "Numeros pares ingresados: ";
    mostrarPares(arreglo2, 5);
    cout << endl;
    
    // MeTODO 10: Estadisticas completas
    cout << "--- MeTODO 10: Estadisticas Completas ---" << endl;
    
    cout << "ANaLISIS DEL ARREGLO ORIGINAL:" << endl;
    cout << "  Tamano total: " << tamanio << " elementos" << endl;
    cout << "  Total de pares: " << cantidadPares << endl;
    cout << "  Total de impares: " << (tamanio - cantidadPares) << endl;
    cout << "  Suma de pares: " << suma << endl;
    cout << "  Promedio de pares: " << (cantidadPares > 0 ? (float)suma / cantidadPares : 0) << endl;
    cout << "  Primer elemento: " << *ptr << endl;
    cout << "  ultimo elemento: " << *(ptr + tamanio - 1) << endl;
    
    return 0;
}


