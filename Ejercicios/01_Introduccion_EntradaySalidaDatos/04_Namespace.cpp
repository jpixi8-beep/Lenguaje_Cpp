//uso de namespace
#include <iostream>

using namespace std;//esto es para no escribir std:: antes de cada cout o cin, crea un bloque de código donde se pueden usar los elementos del espacio de nombres std sin necesidad de escribir el prefijo std::.

namespace priemro{
    int numero = 10;
}

namespace segundo{
    int numero = 20;
}

int main(){
 int numero = 30; // variable local en el ámbito de main
    cout << "Número en main: " << numero << endl;
    cout << "Número en primer namespace: " << priemro::numero << endl;
    cout << "Número en segundo namespace: " << segundo::numero << endl;
    cout << function() << endl;
    return 0;
}

//:: es el operador de resolución de ámbito, se utiliza para acceder a los miembros de un espacio de nombres específico. En este caso, se usa para acceder a las variables "numero" definidas en los espacios de nombres "priemro" y "segundo".

int function() {
    using namespace priemro; // Esto permite acceder a los miembros del espacio de nombres "priemro" sin necesidad de usar el prefijo "priemro::"
    return numero; // Aquí se accede a la variable "numero" del espacio de nombres "priemro" debido a la declaración "using namespace priemro;" dentro de la función. Si no se hubiera declarado, habría que usar "priemro::numero" para acceder a esa variable.
}