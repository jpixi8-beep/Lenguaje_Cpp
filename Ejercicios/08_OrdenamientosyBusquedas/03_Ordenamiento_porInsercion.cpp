#include <iostream>
using namespace std;

void insercion(int arr[], int n, bool ascendente) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && ((ascendente && arr[j] > key) || (!ascendente && arr[j] < key))) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void imprimirArreglo(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {12, 11, 13, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Arreglo original: ";
    imprimirArreglo(arr, n);

    insercion(arr, n, true);
    cout << "Arreglo ordenado ascendentemente: ";
    imprimirArreglo(arr, n);

    insercion(arr, n, false);
    cout << "Arreglo ordenado descendentemente: ";
    imprimirArreglo(arr, n);

    return 0;
}