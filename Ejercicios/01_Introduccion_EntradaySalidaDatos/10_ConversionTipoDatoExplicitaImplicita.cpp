//Conversiones en cpp existen dos tipos de conversiones: explicita e implicita
//La conversion implicita es cuando el compilador convierte automaticamente un tipo de dato a otro sin que el programador tenga que hacer algo, por ejemplo, si tenemos una variable de tipo int y la asignamos a una variable de tipo float, el compilador convertira automaticamente el int a float sin necesidad de que el programador haga algo.
//La conversion explicita es cuando el programador le dice al compilador que convierta un tipo de dato a otro, esto se hace utilizando el operador de conversion, por ejemplo, si tenemos una variable de tipo float y queremos convertirla a int, podemos usar el operador de conversion (int) para decirle al compilador que convierta el float a int.
#include <iostream>
using namespace std;

int main(){
    //Conversion implicita
    int num1 = 10;
    float num2 = num1; // num1 se convierte implicitamente a float
    cout << "Conversion implicita de int a float: " << num2 << endl;


    //Conversion explicita
    float num3 = 10.5;
    int num4 = (int)num3; // num3 se convierte explicitamente a int
    cout << "Conversion explicita de float a int: " << num4 << endl;

    return 0;

}