#include <iostream>
using namespace std;

void burbuja(int arr[], int n, bool ascendente) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if ((ascendente && arr[j] > arr[j + 1]) || (!ascendente && arr[j] < arr[j + 1])) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void imprimirArreglo(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Arreglo original: ";
    imprimirArreglo(arr, n);

    burbuja(arr, n, true);
    cout << "Arreglo ordenado ascendentemente: ";
    imprimirArreglo(arr, n);

    burbuja(arr, n, false);
    cout << "Arreglo ordenado descendentemente: ";
    imprimirArreglo(arr, n);

    return 0;
}