#include <iostream>
#include <string>
#include <vector>

using namespace std;

/*
 * EJERCICIO 20: ARBOLES BINARIOS - APLICACION PRACTICA (DIRECTORIO DE ARCHIVOS)
 * ============================================================================
 *
 * Este ejercicio implementa un sistema de directorio de archivos usando
 * arboles binarios, simulando una estructura de archivos jerarquica.
 */

// Definicion del nodo para archivos/directorios
struct NodoArchivo {
    string nombre;
    bool esDirectorio;
    long tamano; // 0 si es directorio
    NodoArchivo* izquierdo;
    NodoArchivo* derecho;

    NodoArchivo(string nom, bool dir = false, long tam = 0)
        : nombre(nom), esDirectorio(dir), tamano(tam),
          izquierdo(nullptr), derecho(nullptr) {}
};

// Clase Sistema de Archivos basado en Arbol
class SistemaArchivos {
private:
    NodoArchivo* raiz;

    // Funcion auxiliar para insertar archivo/directorio
    NodoArchivo* insertarAux(NodoArchivo* nodo, string nombre, bool esDirectorio, long tamano) {
        if (nodo == nullptr) {
            return new NodoArchivo(nombre, esDirectorio, tamano);
        }

        if (nombre < nodo->nombre) {
            nodo->izquierdo = insertarAux(nodo->izquierdo, nombre, esDirectorio, tamano);
        } else if (nombre > nodo->nombre) {
            nodo->derecho = insertarAux(nodo->derecho, nombre, esDirectorio, tamano);
        } else {
            // Nombre ya existe, actualizar tamano si es archivo
            if (!esDirectorio && !nodo->esDirectorio) {
                nodo->tamano = tamano;
            }
        }

        return nodo;
    }

    // Buscar archivo/directorio
    NodoArchivo* buscarAux(NodoArchivo* nodo, string nombre) {
        if (nodo == nullptr || nodo->nombre == nombre) {
            return nodo;
        }

        if (nombre < nodo->nombre) {
            return buscarAux(nodo->izquierdo, nombre);
        } else {
            return buscarAux(nodo->derecho, nombre);
        }
    }

    // Mostrar estructura del directorio
    void mostrarEstructuraAux(NodoArchivo* nodo, string indent = "") {
        if (nodo != nullptr) {
            mostrarEstructuraAux(nodo->derecho, indent + "  ");

            cout << indent;
            if (nodo->esDirectorio) {
                cout << "[DIR] " << nodo->nombre << "/" << endl;
            } else {
                cout << "[FILE] " << nodo->nombre << " (" << nodo->tamano << " bytes)" << endl;
            }

            mostrarEstructuraAux(nodo->izquierdo, indent + "  ");
        }
    }

    // Calcular tamano total
    long calcularTamanoTotalAux(NodoArchivo* nodo) {
        if (nodo == nullptr) {
            return 0;
        }

        long tamano = nodo->tamano; // 0 si es directorio
        tamano += calcularTamanoTotalAux(nodo->izquierdo);
        tamano += calcularTamanoTotalAux(nodo->derecho);

        return tamano;
    }

    // Contar archivos y directorios
    void contarElementosAux(NodoArchivo* nodo, int& archivos, int& directorios) {
        if (nodo != nullptr) {
            if (nodo->esDirectorio) {
                directorios++;
            } else {
                archivos++;
            }

            contarElementosAux(nodo->izquierdo, archivos, directorios);
            contarElementosAux(nodo->derecho, archivos, directorios);
        }
    }

    // Buscar archivos por extension
    void buscarPorExtensionAux(NodoArchivo* nodo, string extension, vector<string>& resultados) {
        if (nodo != nullptr) {
            buscarPorExtensionAux(nodo->izquierdo, extension, resultados);

            if (!nodo->esDirectorio) {
                size_t punto = nodo->nombre.find_last_of('.');
                if (punto != string::npos) {
                    string ext = nodo->nombre.substr(punto + 1);
                    if (ext == extension) {
                        resultados.push_back(nodo->nombre);
                    }
                }
            }

            buscarPorExtensionAux(nodo->derecho, extension, resultados);
        }
    }

public:
    SistemaArchivos() : raiz(nullptr) {}

    // Crear directorio
    void crearDirectorio(string nombre) {
        raiz = insertarAux(raiz, nombre, true, 0);
        cout << "Directorio '" << nombre << "' creado." << endl;
    }

    // Crear archivo
    void crearArchivo(string nombre, long tamano) {
        raiz = insertarAux(raiz, nombre, false, tamano);
        cout << "Archivo '" << nombre << "' creado (" << tamano << " bytes)." << endl;
    }

    // Buscar elemento
    bool existe(string nombre) {
        return buscarAux(raiz, nombre) != nullptr;
    }

    // Mostrar estructura completa
    void mostrarEstructura() {
        cout << "ESTRUCTURA DEL SISTEMA DE ARCHIVOS:" << endl;
        cout << "===================================" << endl;
        mostrarEstructuraAux(raiz);
        cout << endl;
    }

    // Obtener informacion de un archivo
    void informacionArchivo(string nombre) {
        NodoArchivo* archivo = buscarAux(raiz, nombre);
        if (archivo != nullptr) {
            cout << "Informacion de '" << nombre << "':" << endl;
            cout << "Tipo: " << (archivo->esDirectorio ? "Directorio" : "Archivo") << endl;
            if (!archivo->esDirectorio) {
                cout << "Tamano: " << archivo->tamano << " bytes" << endl;
            }
        } else {
            cout << "Elemento '" << nombre << "' no encontrado." << endl;
        }
        cout << endl;
    }

    // Calcular tamano total
    long tamanoTotal() {
        return calcularTamanoTotalAux(raiz);
    }

    // Contar elementos
    void contarElementos(int& archivos, int& directorios) {
        archivos = 0;
        directorios = 0;
        contarElementosAux(raiz, archivos, directorios);
    }

    // Buscar archivos por extension
    vector<string> buscarPorExtension(string extension) {
        vector<string> resultados;
        buscarPorExtensionAux(raiz, extension, resultados);
        return resultados;
    }
};

int main() {
    cout << "=== EJERCICIO 20: ARBOLES BINARIOS - SISTEMA DE ARCHIVOS ===" << endl << endl;

    SistemaArchivos fs;

    cout << "SISTEMA DE ARCHIVOS BASADO EN ARBOL BINARIO" << endl;
    cout << "==========================================" << endl << endl;

    // Crear estructura de directorios y archivos
    cout << "1. CREANDO ESTRUCTURA INICIAL:" << endl;
    fs.crearDirectorio("Documentos");
    fs.crearDirectorio("Imagenes");
    fs.crearDirectorio("Musica");
    fs.crearArchivo("README.txt", 1024);
    fs.crearArchivo("config.ini", 512);
    fs.crearArchivo("foto1.jpg", 2048000);
    fs.crearArchivo("foto2.png", 1536000);
    fs.crearArchivo("cancion1.mp3", 5120000);
    fs.crearArchivo("cancion2.wav", 10240000);
    fs.crearArchivo("programa.exe", 2048000);
    fs.crearArchivo("datos.dat", 3072000);
    cout << endl;

    // Mostrar estructura
    cout << "2. ESTRUCTURA DEL SISTEMA:" << endl;
    fs.mostrarEstructura();

    // Informacion de archivos especificos
    cout << "3. INFORMACION DE ARCHIVOS:" << endl;
    fs.informacionArchivo("foto1.jpg");
    fs.informacionArchivo("Documentos");
    fs.informacionArchivo("archivo_inexistente.txt");

    // Estadisticas
    cout << "4. ESTADISTICAS DEL SISTEMA:" << endl;
    int archivos, directorios;
    fs.contarElementos(archivos, directorios);
    cout << "Directorios: " << directorios << endl;
    cout << "Archivos: " << archivos << endl;
    cout << "Tamano total: " << fs.tamanoTotal() << " bytes (" << fs.tamanoTotal() / 1024 << " KB)" << endl << endl;

    // Busquedas por extension
    cout << "5. BUSQUEDA POR EXTENSION:" << endl;

    vector<string> imagenes = fs.buscarPorExtension("jpg");
    cout << "Archivos JPG encontrados: ";
    for(string archivo : imagenes) {
        cout << archivo << " ";
    }
    cout << endl;

    vector<string> textos = fs.buscarPorExtension("txt");
    cout << "Archivos TXT encontrados: ";
    for(string archivo : textos) {
        cout << archivo << " ";
    }
    cout << endl;

    vector<string> mp3s = fs.buscarPorExtension("mp3");
    cout << "Archivos MP3 encontrados: ";
    for(string archivo : mp3s) {
        cout << archivo << " ";
    }
    cout << endl << endl;

    cout << "VENTAJAS DE USAR ARBOL PARA SISTEMA DE ARCHIVOS:" << endl;
    cout << "- Busqueda rapida de archivos (O(log n))" << endl;
    cout << "- Estructura jerarquica natural" << endl;
    cout << "- Ordenamiento automatico por nombre" << endl;
    cout << "- Facil expansion y mantenimiento" << endl;

    return 0;
}
