//Valida sise ingresa vocal con switvh
#include <iostream>

using namespace std;

int main(){
    char letra;
    cout << "Ingrese una letra: ";
    cin >> letra;
    switch (letra) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            cout << "La letra es una vocal" << endl;
            break;
        default:
            cout << "La letra no es una vocal" << endl;
            break;
    }
    return 0;
}