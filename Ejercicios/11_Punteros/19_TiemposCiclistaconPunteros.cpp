/*
 * EJERCICIO 12: TIEMPOS Y DISTANCIAS DE CICLISTA
 * ===============================================
 * 
 * OBJETIVO:
 * Registrar tiempos y distancias de etapas de un ciclista en carrera.
 * Calcular estadisticas totales y encontrar etapas extremas.
 * 
 * Utilizar punteros para acceder a datos de estructuras anidadas.
 */

#include <iostream>
#include <cstring>
using namespace std;

// Estructura para una etapa
struct Etapa {
    int numero;
    float distancia;  // en km
    float tiempo;     // en horas
    float velocidad;  // km/h
};

// Estructura para un ciclista
struct Ciclista {
    char nombre[50];
    int numero_dorsal;
    int total_etapas;
    Etapa *etapas;  // Puntero a array dinamico
};

// Mostrar una etapa
void mostrarEtapa(Etapa *etapa) {
    cout << "Etapa " << etapa->numero << ": ";
    cout << etapa->distancia << " km en ";
    cout << etapa->tiempo << " horas ";
    cout << "(" << etapa->velocidad << " km/h)" << endl;
}

// Crear ciclista
Ciclista* crearCiclista(const char *nombre, int dorsal, int numEtapas) {
    Ciclista *ptr = new Ciclista();
    strcpy(ptr->nombre, nombre);
    ptr->numero_dorsal = dorsal;
    ptr->total_etapas = numEtapas;
    ptr->etapas = new Etapa[numEtapas];
    return ptr;
}

// Agregar etapa
void agregarEtapa(Ciclista *ptr, int indice, float distancia, float tiempo) {
    ptr->etapas[indice].numero = indice + 1;
    ptr->etapas[indice].distancia = distancia;
    ptr->etapas[indice].tiempo = tiempo;
    ptr->etapas[indice].velocidad = distancia / tiempo;
}

// Calcular distancia total
float calcularDistanciaTotal(Ciclista *ptr) {
    float total = 0;
    for (int i = 0; i < ptr->total_etapas; i++) {
        total += (ptr->etapas + i)->distancia;
    }
    return total;
}

// Calcular tiempo total
float calcularTiempoTotal(Ciclista *ptr) {
    float total = 0;
    for (int i = 0; i < ptr->total_etapas; i++) {
        total += ptr->etapas[i].tiempo;
    }
    return total;
}

// Encontrar etapa mas rapida
Etapa* etapaMasRapida(Ciclista *ptr) {
    Etapa *rapida = &ptr->etapas[0];
    for (int i = 1; i < ptr->total_etapas; i++) {
        if (ptr->etapas[i].velocidad > rapida->velocidad) {
            rapida = &ptr->etapas[i];
        }
    }
    return rapida;
}

// Encontrar etapa mas lenta
Etapa* etapaMasLenta(Ciclista *ptr) {
    Etapa *lenta = ptr->etapas;
    for (int i = 1; i < ptr->total_etapas; i++) {
        if ((ptr->etapas + i)->velocidad < lenta->velocidad) {
            lenta = (ptr->etapas + i);
        }
    }
    return lenta;
}

// Mostrar ciclista completo
void mostrarCiclista(Ciclista *ptr) {
    cout << endl << "=== CICLISTA ===" << endl;
    cout << "Nombre: " << ptr->nombre << endl;
    cout << "Dorsal: " << ptr->numero_dorsal << endl;
    cout << "Total de etapas: " << ptr->total_etapas << endl;
    
    cout << endl << "Etapas:" << endl;
    for (int i = 0; i < ptr->total_etapas; i++) {
        mostrarEtapa(&ptr->etapas[i]);
    }
}

int main() {
    cout << "=== TIEMPOS DE UN CICLISTA ===" << endl;
    cout << endl;
    
    // EJEMPLO 1: Entrada de datos
    cout << "--- EJEMPLO 1: Crear Ciclista ---" << endl;
    
    char nombre[50];
    int dorsal, numEtapas;
    
    cout << "Nombre del ciclista: ";
    cin.getline(nombre, 50);
    
    cout << "Numero de dorsal: ";
    cin >> dorsal;
    
    cout << "Cuantas etapas?: ";
    cin >> numEtapas;
    
    Ciclista *ciclista = crearCiclista(nombre, dorsal, numEtapas);
    
    cout << endl << "Ingrese datos de cada etapa:" << endl;
    for (int i = 0; i < numEtapas; i++) {
        float dist, tiempo;
        
        cout << endl << "Etapa " << (i + 1) << ":" << endl;
        cout << "  Distancia (km): ";
        cin >> dist;
        cout << "  Tiempo (horas): ";
        cin >> tiempo;
        
        agregarEtapa(ciclista, i, dist, tiempo);
    }
    
    // EJEMPLO 2: Mostrar datos
    mostrarCiclista(ciclista);
    cout << endl;
    
    // EJEMPLO 3: Estadisticas
    cout << "--- EJEMPLO 2: Estadisticas ---" << endl;
    
    float distanciaTotal = calcularDistanciaTotal(ciclista);
    float tiempoTotal = calcularTiempoTotal(ciclista);
    float velocidadPromedio = distanciaTotal / tiempoTotal;
    
    cout << "Distancia total: " << distanciaTotal << " km" << endl;
    cout << "Tiempo total: " << tiempoTotal << " horas" << endl;
    cout << "Velocidad promedio: " << velocidadPromedio << " km/h" << endl;
    cout << endl;
    
    // EJEMPLO 4: Extremos
    cout << "--- EJEMPLO 3: Extremos ---" << endl;
    
    Etapa *masRapida = etapaMasRapida(ciclista);
    Etapa *masLenta = etapaMasLenta(ciclista);
    
    cout << "Etapa mas rapida: ";
    mostrarEtapa(masRapida);
    
    cout << "Etapa mas lenta: ";
    mostrarEtapa(masLenta);
    cout << endl;
    
    // EJEMPLO 5: Modificar a traves de puntero
    cout << "--- EJEMPLO 4: Actualizacion ---" << endl;
    
    Etapa *ptrEtapa = &ciclista->etapas[0];
    cout << "Etapa 1 actual: " << ptrEtapa->distancia << " km" << endl;
    ptrEtapa->distancia = 200;
    cout << "Etapa 1 actualizada: " << ptrEtapa->distancia << " km" << endl;
    cout << endl;
    
    // EJEMPLO 6: Acceso con aritmetica de punteros
    cout << "--- EJEMPLO 5: Aritmetica de Punteros ---" << endl;
    
    Etapa *ptrBase = ciclista->etapas;
    cout << "Segunda etapa (ptrBase+1): ";
    cout << (ptrBase + 1)->distancia << " km" << endl;
    
    cout << "Tercera etapa *(ptrBase+2): ";
    cout << (*(ptrBase + 2)).distancia << " km" << endl;
    cout << endl;
    
    // Liberar memoria
    delete[] ciclista->etapas;
    delete ciclista;
    
    return 0;
}

/*
 * CONCEPTOS UTILIZADOS:
 * 
 * 1. ESTRUCTURA CON PUNTERO A ARRAY:
 *    Struct con array dinamico permite datos variables
 * 
 * 2. PUNTERO A PUNTERO:
 *    Ciclista *ptr - acceso a estructura
 *    ptr->etapas   - acceso a array dinamico
 * 
 * 3. ARITMETICA DE PUNTEROS:
 *    (ptr->etapas + i) equivale a &ptr->etapas[i]
 * 
 * 4. FUNCIONES CON PUNTEROS:
 *    void funcion(Ciclista *ptr) - pasa por referencia
 *    Modificaciones afectan estructura original
 * 
 * 5. BUSQUEDAS:
 *    Buscar maximo y minimo dentro de estrutura dinamica
 * 
 * VENTAJAS:
 * - Flexibilidad en tamano de datos
 * - Acceso eficiente
 * - Modificacion de datos desde funciones
 */

