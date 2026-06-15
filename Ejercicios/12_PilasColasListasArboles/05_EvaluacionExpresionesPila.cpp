#include <iostream>
#include <stack>

using namespace std;

/*
 * EJERCICIO 05: PILA - EVALUACION DE EXPRESIONES MATEMATICAS
 * =========================================================
 *
 * Este ejercicio muestra como usar una pila para evaluar expresiones
 * matematicas simples con parentesis, usando el algoritmo de evaluacion
 * de expresiones postfix (notacion polaca inversa).
 */

int evaluarOperacion(char operador, int operando1, int operando2) {
    switch (operador) {
        case '+': return operando1 + operando2;
        case '-': return operando1 - operando2;
        case '*': return operando1 * operando2;
        case '/': return operando1 / operando2;
        default: return 0;
    }
}

int evaluarExpresion(string expresion) {
    stack<int> pila;
    string numero = "";

    for (char c : expresion) {
        if (c == ' ') {
            if (!numero.empty()) {
                pila.push(stoi(numero));
                numero = "";
            }
        } else if (c == '+' || c == '-' || c == '*' || c == '/') {
            if (!numero.empty()) {
                pila.push(stoi(numero));
                numero = "";
            }
            int operando2 = pila.top(); pila.pop();
            int operando1 = pila.top(); pila.pop();
            int resultado = evaluarOperacion(c, operando1, operando2);
            pila.push(resultado);
        } else {
            numero += c;
        }
    }

    if (!numero.empty()) {
        pila.push(stoi(numero));
    }

    return pila.top();
}

int main() {
    cout << "=== EJERCICIO 05: PILA - EVALUACION DE EXPRESIONES MATEMATICAS ===" << endl << endl;

    cout << "Este ejercicio evalua expresiones matematicas simples usando una pila." << endl;
    cout << "Las expresiones deben estar en formato postfix (operadores despues de operandos)." << endl << endl;

    // Ejemplos de expresiones postfix
    string expresiones[] = {
        "5 3 +",      // 5 + 3 = 8
        "10 2 -",     // 10 - 2 = 8
        "4 5 *",      // 4 * 5 = 20
        "8 2 /",      // 8 / 2 = 4
        "5 3 + 2 *"   // (5 + 3) * 2 = 16
    };

    string descripciones[] = {
        "5 + 3",
        "10 - 2",
        "4 * 5",
        "8 / 2",
        "(5 + 3) * 2"
    };

    for (int i = 0; i < 5; i++) {
        cout << "Expresion: " << descripciones[i] << endl;
        cout << "Postfix: " << expresiones[i] << endl;
        cout << "Resultado: " << evaluarExpresion(expresiones[i]) << endl << endl;
    }

    return 0;
}
