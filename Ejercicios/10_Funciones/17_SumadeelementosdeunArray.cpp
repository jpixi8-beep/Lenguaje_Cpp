#include <iostream>
using namespace std;

int sumaRecursiva(int arr[], int tam) {
    if (tam == 0) {
        return 0;
    }
    return arr[tam - 1] + sumaRecursiva(arr, tam - 1);
}

void llenarArreglo(int arr[], int tam) {
    for (int i = 0; i < tam; i++) {
        cout << "Ingrese el elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
}

int main() {
    int tam;
    cout << "Ingrese el tamaño del arreglo: ";
    cin >> tam;

    int arr[tam];
    llenarArreglo(arr, tam);

    cout << "La suma de los elementos es: " << sumaRecursiva(arr, tam) << endl;
    return 0;
}