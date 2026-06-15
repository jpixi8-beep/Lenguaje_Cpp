// Ejercicio: Serie de Fibonacci con bucle for
// Este programa calcula los primeros n términos de la serie de Fibonacci.

#include <iostream>

int main() {
    int n;

    std::cout << "Ingrese el número de términos de la serie de Fibonacci: ";
    std::cin >> n;

    int t1 = 0, t2 = 1, siguiente;

    std::cout << "Serie de Fibonacci: " << t1 << ", " << t2;

    for (int i = 3; i <= n; i++) {
        siguiente = t1 + t2;
        std::cout << ", " << siguiente;
        t1 = t2;
        t2 = siguiente;
    }

    std::cout << std::endl;
    return 0;
}