#include <iostream>
#include <algorithm>
using namespace std;

int busquedaBinaria(int arr[], int n, int valor) {
    int inicio = 0, fin = n - 1;
    while (inicio <= fin) {
        int medio = inicio + (fin - inicio) / 2;

        if (arr[medio] == valor) {
            return medio;
        }
        if (arr[medio] < valor) {
            inicio = medio + 1;
        } else {
            fin = medio - 1;
        }
    }
    return -1;
}

int main() {
    int arr[] = {1, 3, 5, 7, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int valor = 5;

    sort(arr, arr + n);

    int resultado = busquedaBinaria(arr, n, valor);

    if (resultado != -1) {
        cout << "Valor encontrado en la posición: " << resultado << endl;
    } else {
        cout << "Valor no encontrado." << endl;
    }

    return 0;
}