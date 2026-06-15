//Medidor de temperaturas con operadores logicos, &&, ||, !, etc.
#include <iostream>
using namespace std;

int main(){
    double temperatura;
    cout << "Ingrese la temperatura: ";
    cin >> temperatura;
    if(temperatura < 0 || temperatura > 100){
        cout << "La temperatura es extrema" << endl;
    } else if(temperatura >= 0 && temperatura <= 100){
        cout << "La temperatura es normal" << endl;
    } else {
        cout << "La temperatura es desconocida" << endl;
    }
    return 0;
}