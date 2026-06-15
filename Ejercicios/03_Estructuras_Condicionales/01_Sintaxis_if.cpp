//Ejemplo de uso de if
#include <iostream>

int main(){
    int numero;
    std::cout << "Ingrese un numero: ";
    std::cin >> numero;
    if (numero > 0) {
        std::cout << "El numero es positivo" << std::endl;
    } else if (numero < 0) {
        std::cout << "El numero es negativo" << std::endl;
    } else {
        std::cout << "El numero es cero" << std::endl;
    }
    return 0;
}