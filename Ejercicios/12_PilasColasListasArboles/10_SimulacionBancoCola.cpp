#include <iostream>
#include <queue>

using namespace std;

/*
 * EJERCICIO 10: COLA - SIMULACION DE ATENCION EN BANCO
 * ====================================================
 *
 * Este ejercicio simula una cola de atencion en un banco,
 * donde los clientes llegan y son atendidos en orden de llegada (FIFO).
 */

struct Cliente {
    string nombre;
    int numeroCuenta;
    string tipoTransaccion;

    Cliente(string n, int cuenta, string trans) : nombre(n), numeroCuenta(cuenta), tipoTransaccion(trans) {}
};

void mostrarColaBanco(queue<Cliente> cola) {
    if (cola.empty()) {
        cout << "No hay clientes en espera." << endl;
        return;
    }

    cout << "Clientes en espera:" << endl;
    int posicion = 1;
    while (!cola.empty()) {
        Cliente cliente = cola.front();
        cout << posicion << ". " << cliente.nombre << " - " << cliente.tipoTransaccion << endl;
        cola.pop();
        posicion++;
    }
}

int main() {
    cout << "=== EJERCICIO 10: COLA - SIMULACION DE ATENCION EN BANCO ===" << endl << endl;

    queue<Cliente> colaBanco;

    cout << "Simulando atencion en un banco..." << endl << endl;

    // Llegada de clientes
    cout << "1. LLEGADA DE CLIENTES:" << endl;
    colaBanco.push(Cliente("Maria Garcia", 12345, "Deposito"));
    cout << "Llego: Maria Garcia - Deposito" << endl;

    colaBanco.push(Cliente("Juan Perez", 67890, "Retiro"));
    cout << "Llego: Juan Perez - Retiro" << endl;

    colaBanco.push(Cliente("Ana Lopez", 54321, "Consulta de saldo"));
    cout << "Llego: Ana Lopez - Consulta de saldo" << endl;

    colaBanco.push(Cliente("Carlos Rodriguez", 98765, "Transferencia"));
    cout << "Llego: Carlos Rodriguez - Transferencia" << endl << endl;

    cout << "2. ESTADO ACTUAL DE LA COLA:" << endl;
    mostrarColaBanco(colaBanco);
    cout << "Total de clientes en espera: " << colaBanco.size() << endl << endl;

    cout << "3. ATENDIENDO CLIENTES:" << endl;
    while (!colaBanco.empty()) {
        Cliente clienteActual = colaBanco.front();
        cout << "Atendiendo a: " << clienteActual.nombre << endl;
        cout << "Transaccion: " << clienteActual.tipoTransaccion << endl;
        cout << "Numero de cuenta: " << clienteActual.numeroCuenta << endl;
        colaBanco.pop();
        cout << "Atencion completada. Clientes restantes: " << colaBanco.size() << endl << endl;
    }

    cout << "4. FIN DEL DIA:" << endl;
    cout << "No hay mas clientes en espera." << endl;

    return 0;
}
