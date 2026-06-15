#include <iostream>
#include <string>

using namespace std;

/*
 * EJERCICIO 15: LISTAS ENLAZADAS - APLICACION PRACTICA (LISTA DE TAREAS)
 * =====================================================================
 *
 * Este ejercicio implementa una lista de tareas usando listas enlazadas,
 * mostrando operaciones CRUD completas.
 */

// Definicion del nodo para tareas
struct NodoTarea {
    string descripcion;
    bool completada;
    NodoTarea* siguiente;

    NodoTarea(string desc) : descripcion(desc), completada(false), siguiente(nullptr) {}
};

// Clase Lista de Tareas
class ListaTareas {
private:
    NodoTarea* cabeza;

public:
    ListaTareas() : cabeza(nullptr) {}

    // Agregar tarea al final
    void agregarTarea(string descripcion) {
        NodoTarea* nuevaTarea = new NodoTarea(descripcion);

        if (cabeza == nullptr) {
            cabeza = nuevaTarea;
            return;
        }

        NodoTarea* temp = cabeza;
        while (temp->siguiente != nullptr) {
            temp = temp->siguiente;
        }
        temp->siguiente = nuevaTarea;
    }

    // Marcar tarea como completada
    void completarTarea(int posicion) {
        NodoTarea* temp = cabeza;
        int contador = 0;

        while (temp != nullptr && contador < posicion) {
            temp = temp->siguiente;
            contador++;
        }

        if (temp != nullptr) {
            temp->completada = true;
            cout << "Tarea completada: \"" << temp->descripcion << "\"" << endl;
        } else {
            cout << "Posicion invalida" << endl;
        }
    }

    // Eliminar tarea completada
    void eliminarTareaCompletada(int posicion) {
        if (cabeza == nullptr) {
            cout << "La lista esta vacia" << endl;
            return;
        }

        if (posicion == 0) {
            if (cabeza->completada) {
                NodoTarea* temp = cabeza;
                cabeza = cabeza->siguiente;
                cout << "Eliminada tarea: \"" << temp->descripcion << "\"" << endl;
                delete temp;
            } else {
                cout << "La tarea no esta completada" << endl;
            }
            return;
        }

        NodoTarea* temp = cabeza;
        int contador = 0;

        while (temp->siguiente != nullptr && contador < posicion - 1) {
            temp = temp->siguiente;
            contador++;
        }

        if (temp->siguiente != nullptr && temp->siguiente->completada) {
            NodoTarea* eliminar = temp->siguiente;
            temp->siguiente = eliminar->siguiente;
            cout << "Eliminada tarea: \"" << eliminar->descripcion << "\"" << endl;
            delete eliminar;
        } else {
            cout << "Posicion invalida o tarea no completada" << endl;
        }
    }

    // Buscar tareas por descripcion
    void buscarTarea(string palabraClave) {
        NodoTarea* temp = cabeza;
        int posicion = 0;
        bool encontrada = false;

        cout << "Busqueda de tareas con \"" << palabraClave << "\":" << endl;
        while (temp != nullptr) {
            if (temp->descripcion.find(palabraClave) != string::npos) {
                cout << "Posicion " << posicion << ": \"" << temp->descripcion << "\" ";
                cout << (temp->completada ? "[COMPLETADA]" : "[PENDIENTE]") << endl;
                encontrada = true;
            }
            temp = temp->siguiente;
            posicion++;
        }

        if (!encontrada) {
            cout << "No se encontraron tareas con esa palabra clave." << endl;
        }
    }

    // Mostrar todas las tareas
    void mostrarTareas() {
        if (cabeza == nullptr) {
            cout << "No hay tareas en la lista." << endl;
            return;
        }

        NodoTarea* temp = cabeza;
        int contador = 0;

        cout << "LISTA DE TAREAS:" << endl;
        cout << "===============" << endl;

        while (temp != nullptr) {
            cout << contador << ". [" << (temp->completada ? "X" : " ") << "] " << temp->descripcion << endl;
            temp = temp->siguiente;
            contador++;
        }
        cout << endl;
    }

    // Contar tareas pendientes
    int contarPendientes() {
        NodoTarea* temp = cabeza;
        int contador = 0;

        while (temp != nullptr) {
            if (!temp->completada) {
                contador++;
            }
            temp = temp->siguiente;
        }
        return contador;
    }
};

int main() {
    cout << "=== EJERCICIO 15: LISTAS ENLAZADAS - LISTA DE TAREAS ===" << endl << endl;

    ListaTareas misTareas;

    cout << "GESTOR DE TAREAS" << endl;
    cout << "================" << endl << endl;

    // Agregar tareas
    cout << "1. AGREGANDO TAREAS:" << endl;
    misTareas.agregarTarea("Comprar leche y pan");
    misTareas.agregarTarea("Hacer ejercicio");
    misTareas.agregarTarea("Estudiar programacion");
    misTareas.agregarTarea("Llamar al medico");
    misTareas.agregarTarea("Limpiar la casa");
    cout << "Tareas agregadas exitosamente." << endl << endl;

    misTareas.mostrarTareas();

    // Completar tareas
    cout << "2. COMPLETANDO TAREAS:" << endl;
    misTareas.completarTarea(1); // Hacer ejercicio
    misTareas.completarTarea(3); // Llamar al medico
    cout << endl;

    misTareas.mostrarTareas();

    // Buscar tareas
    cout << "3. BUSCANDO TAREAS:" << endl;
    misTareas.buscarTarea("casa");
    misTareas.buscarTarea("programacion");
    cout << endl;

    // Eliminar tareas completadas
    cout << "4. ELIMINANDO TAREAS COMPLETADAS:" << endl;
    misTareas.eliminarTareaCompletada(1); // Hacer ejercicio
    misTareas.eliminarTareaCompletada(3); // Llamar al medico (ahora en posicion 2)
    cout << endl;

    misTareas.mostrarTareas();

    // Estadisticas finales
    cout << "5. ESTADISTICAS FINALES:" << endl;
    cout << "Tareas pendientes: " << misTareas.contarPendientes() << endl;

    return 0;
}
