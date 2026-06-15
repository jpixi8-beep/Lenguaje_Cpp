#include <iostream>
using namespace std;

void imprimirPares(int arr[], int tam) {
    cout << "Números pares: ";
    for (int i = 0; i < tam; i++) {
        if (arr[i] % 2 == 0) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;
}

int main() {
    int numeros[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int tam = sizeof(numeros) / sizeof(numeros[0]);

    imprimirPares(numeros, tam);

    return 0;
}