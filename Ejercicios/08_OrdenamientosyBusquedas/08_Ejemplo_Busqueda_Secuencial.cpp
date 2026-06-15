#include <iostream>
using namespace std;

int busquedaSecuencial(int arr[], int n, int valor) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == valor) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {3, 5, 7, 9, 11};
    int n = sizeof(arr) / sizeof(arr[0]);
    int valor = 7;

    int resultado = busquedaSecuencial(arr, n, valor);

    if (resultado != -1) {
        cout << "Valor encontrado en la posición: " << resultado << endl;
    } else {
        cout << "Valor no encontrado." << endl;
    }

    return 0;
}