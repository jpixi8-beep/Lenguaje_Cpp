// La directiva '#include' le dice al compilador que incluya un archivo de cabecera.
// '<iostream>' es una librería estándar de C++ que proporciona herramientas para realizar
// operaciones de entrada y salida (Input/Output Stream). Es necesaria para usar 'std::cout'
// y 'std::endl', que permiten escribir en la consola y manejar nuevas líneas, respectivamente.
#include <iostream>

// 'int main()' es la función principal de todo programa en C++.
// La ejecución del programa comienza aquí. El tipo de retorno 'int' indica que esta función
// devolverá un número entero al sistema operativo al finalizar.
int main() {
    // Las llaves '{' y '}' delimitan el bloque de código que pertenece a la función 'main'.

    // 'std::cout' es un objeto que representa el flujo de salida estándar (generalmente la consola).
    // 'std' es el espacio de nombres (namespace) que contiene las herramientas estándar de C++.
    // El operador '::' se utiliza para acceder a elementos dentro de un espacio de nombres.
    // El operador '<<' envía lo que está a su derecha hacia el flujo de salida de la izquierda.
    // En este caso, imprimimos la cadena de texto "¡Hola, Mundo!" en la consola.
    // 'std::endl' añade un carácter de nueva línea y asegura que el contenido se escriba inmediatamente.
    std::cout << "¡Hola, Mundo!" << std::endl;

    // 'return 0;' indica que el programa finalizó correctamente.
    // Por convención, devolver 0 significa que no hubo errores durante la ejecución.
    return 0;
}
