#include <iostream>
using namespace std;

void seleccion(int arr[], int n, bool ascendente) {
    for (int i = 0; i < n - 1; i++) {
        int idx = i;
        for (int j = i + 1; j < n; j++) {
            if ((ascendente && arr[j] < arr[idx]) || (!ascendente && arr[j] > arr[idx])) {
                idx = j;
            }
        }
        swap(arr[i], arr[idx]);
    }
}

void imprimirArreglo(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {29, 10, 14, 37, 13};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Arreglo original: ";
    imprimirArreglo(arr, n);

    seleccion(arr, n, true);
    cout << "Arreglo ordenado ascendentemente: ";
    imprimirArreglo(arr, n);

    seleccion(arr, n, false);
    cout << "Arreglo ordenado descendentemente: ";
    imprimirArreglo(arr, n);

    return 0;
}