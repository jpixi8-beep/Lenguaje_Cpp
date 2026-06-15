// Ejercicio: Concatenar cadenas con strcat
// Este programa une dos cadenas de estilo C usando la función strcat.

#include <iostream>
#include <cstring> // Necesario para strcat

int main() {
    // El destino debe tener suficiente espacio para ambas cadenas y el carácter nulo.
    char destino[100] = "Hola, ";
    char origen[] = "mundo!";

    std::cout << "Cadena de destino original: " << destino << std::endl;
    std::cout << "Cadena de origen: " << origen << std::endl;

    // strcat (string concatenate) anexa la cadena 'origen' al final de 'destino'.
    // ¡ADVERTENCIA! Al igual que strcpy, strcat es inseguro porque no comprueba
    // el tamaño del buffer de destino. Si no hay suficiente espacio,
    // ocurrirá un desbordamiento de buffer.
    // Alternativas más seguras incluyen strncat o el uso de std::string.
    strcat(destino, origen);

    std::cout << "Cadena de destino despues de strcat: " << destino << std::endl;

    return 0;
}