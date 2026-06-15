//Operador ternario en cpp
#include <iostream>
using namespace std;
int main(){
    int numero;
    cout << "Ingrese un numero: ";
    cin >> numero;
    string resultado = (numero % 2 == 0) ? "El numero es par" : "El numero es impar";
    cout << resultado << endl;
    return 0;
}

/*
El operador ternario es una forma abreviada de escribir una sentencia if-else.
Sintaxis:
condicion ? expresion_si_verdadera : expresion_si_falsa;

Si la condicion es verdadera, se ejecuta expresion_si_verdadera.
Si la condicion es falsa, se ejecuta expresion_si_falsa.
*/
//Sintaxis del operador ternario es: condicion ? valor_si_verdadero : valor_si_falso;
