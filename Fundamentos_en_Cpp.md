
# Fundamentos Básicos de C++

<details><summary>Marco Teórico</summary>

<details><summary>1. Introducción a C++</summary>

## Historia de C++ y diferencias con C  

La historia de comienza en 1979, cuando Bjarne Stroustrup, un investigador de AT&T Bell Labs, comenzó a desarrollar un lenguaje de programación que extendiera las capacidades del lenguaje C. El resultado fue C++, que se lanzó oficialmente en 1985. C++ se diseñó para ser un lenguaje de programación de propósito general que combinara la eficiencia y el control de bajo nivel de C con características de programación orientada a objetos y otras mejoras.

## Características de C++

C++ es un lenguaje de programación de propósito general que se desarrolló como una extensión del lenguaje C. Fue creado por Bjarne Stroustrup en 1983 y ha evolucionado a lo largo de los años para incluir características modernas y avanzadas. Algunas de las características clave de C++ incluyen:

C++ es un lenguaje de programación de nivel medio que combina características de programación de alto nivel con capacidades de bajo nivel. Esto permite a los programadores escribir código eficiente y rápido, al mismo tiempo que aprovechan las ventajas de la programación orientada a objetos y otras características modernas.
Se puede utilizar con sistemas embebidos y sistemas operativos, lo que lo hace adecuado para una amplia gama de aplicaciones, desde software de sistema hasta aplicaciones de usuario.
Es un lenguaje Compilado que se traduce a código máquina antes de su ejecución, lo que permite una ejecución rápida y eficiente.

## Instalación y configuración del compilador (G++, MinGW, MSVC)  

Requiere un IDE el de u preferencia en mi caso vsc
con la extensión de C/C++

Y un Compilador en este caso utilizaré GCC para Windows que se instala desde <https://www.msys2.org/> se guarda y ejecuta el archivo .exe
Después en la Terminal

Actualiza los paquetes

~~~bash
pacman -Syu
~~~

Si te pide reiniciar la terminal, ciérrala y vuelve a abrirla, luego repite:

~~~bash
pacman -Su
~~~

Esto perm

Instala el compilador GCC para 64 bits

~~~bash
pacman -S mingw-w64-x86_64-gcc
~~~

Agrega la ruta del msys2 a las variables de entorno path

Ruta :

~~~bash
C:\msys64\ucrt64\bin
~~~

Verifica la instalación con;

~~~bash
gcc --version
~~~

## Primer programa: `Hello World`  

Una ves instalado el IDE y el compilador mingw con ayuda de msys2 en el caso de windows
podemos crear una carpeta y abrirla con vsc.

Creamos un archivo con la extensión .cpp
y escribimos el siguiente código:

~~~cpp
#include <iostream>

int main() {
    std::cout << "Hello, World!" << std::endl;
    return 0;
}
~~~

## Flujo de compilación y ejecución  

Para compilar un programa en C++, se sigue el siguiente flujo:

1. Escribir el código fuente en un archivo con extensión `.cpp`.
2. Compilar el código fuente utilizando un compilador como `g++` para generar un archivo ejecutable.
3. Ejecutar el archivo ejecutable para ver el resultado.
4. Para compilar el programa, se puede usar el siguiente comando en la terminal:

   ~~~bash
   g++ -o nombre_del_programa archivo_fuente.cpp
   ~~~

---

</details>

<details>
<summary>2. Conceptos básicos</summary>

## Sintaxis general de un programa en C++  

~~~cpp
#include <iostream>// Librería para entrada y salida
#include <string>// Librería para manejo de cadenas

// Declaración de funciones
int main() {// Función principal
    // Código del programa
    std::cout << "¡Hola, Mundo!" << std::endl; // Imprime un mensaje en la consola
    return 0;
}
~~~

## Tipos de datos primitivos (`int`, `float`, `char`, `double`, `bool`)  en cpp

Estos son los tipos de datos básicos en C++:

- `int`: para números enteros (ej. 42, -7)
- `float`: para números de punto flotante de precisión simple (ej. 3.14f)
- `double`: para números de punto flotante de precisión doble (ej. 3.14)
- `char`: para caracteres (ej. 'a', 'b')
- `bool`: para valores booleanos (true o false)
- `std::string`: para cadenas de texto (ej. "Hola, Mundo!")
- `void`: para funciones que no retornan un valor
- `wchar_t`: para caracteres anchos (ej. L'a')
- `long`, `short`, `long long`: para enteros de diferentes tamaños
- `unsigned int`, `unsigned long`, etc.: para enteros sin signo
- `signed int`, `signed long`, etc.: para enteros con signo
- `size_t`: para representar tamaños y conteos (usualmente un entero sin signo)
- `nullptr_t`: para representar un puntero nulo (usado con `nullptr`)
- `auto`: para deducir el tipo de una variable automáticamente a partir de su inicialización
- `decltype`: para deducir el tipo de una expresión sin evaluarla
- `std::nullptr_t`: para representar un puntero nulo (usado con `nullptr`)
- `std::size_t`: para representar tamaños y conteos (usualmente un entero sin signo)

### Tipos de datos compuestos (`struct`, `class`)

Estos son los tipos de datos compuestos en C++:

- `struct`: para definir estructuras de datos con miembros públicos por defecto (ej. `struct Persona { std::string nombre; int edad; };`)
- `class`: para definir clases con miembros privados por defecto (ej. `class Persona { public: std::string nombre; int edad; };`)
- `union`: para definir un tipo de dato que puede almacenar diferentes tipos de datos pero solo uno a la vez (ej. `union Valor { int entero; float decimal; char caracter; };`)
- `enum`: para definir un conjunto de constantes con nombres (ej. `enum Color { Rojo, Verde, Azul };`)
- `enum class`: para definir un conjunto de constantes con nombres y un ámbito específico (ej. `enum class Color { Rojo, Verde, Azul };`)
- `std::pair`: para almacenar dos valores relacionados (ej. `std::pair<int, std::string> persona(30, "Juan");`)
- `std::tuple`: para almacenar un número variable de valores relacionados (ej. `std::tuple<int, std::string, float> persona(30, "Juan", 1.75f);`)
- `std::array`: para almacenar un número fijo de valores relacionados (ej. `std::array<int, 5> numeros = {1, 2, 3, 4, 5};`)
- `std::vector`: para almacenar un número variable de valores relacionados (ej. `std::vector<int> numeros = {1, 2, 3, 4, 5};`)
- `std::list`: para almacenar una secuencia de valores relacionados (ej. `std::list<int> numeros = {1, 2, 3, 4, 5};`)
- `std::map`: para almacenar pares clave-valor relacionados (ej. `std::map<std::string, int> edades; edades["Juan"] = 30;`)
- `std::set`: para almacenar un conjunto de valores únicos relacionados (ej. `std::set<int> numeros = {1, 2, 3, 4, 5};`)
- `std::unordered_map`: para almacenar pares clave-valor relacionados sin un orden específico (ej. `std::unordered_map<std::string, int> edades; edades["Juan"] = 30;`)

## Variables y constantes (`const`, `constexpr`)

En C++, las variables son espacios de memoria que pueden almacenar datos y cuyo valor puede cambiar durante la ejecución del programa. Las constantes, por otro lado, son valores que no pueden cambiar una vez que han sido asignados.

- Para declarar una variable, se utiliza la siguiente sintaxis:

  ~~~cpp
  tipo_de_dato nombre_variable;
  ~~~

  Por ejemplo:

  ~~~cpp
  int edad;
  float altura;
  char letra;
  bool es_estudiante;
  std::string nombre;
  ~~~

- Para declarar una constante, se utiliza la palabra clave `const` o `constexpr` antes del tipo de dato. La diferencia entre ambas es que `const` indica que el valor no puede cambiar después de su inicialización, mientras que `constexpr` indica que el valor es una constante en tiempo de compilación y puede ser utilizado en contextos donde se requiere una expresión constante.

    ~~~cpp
    const tipo_de_dato NOMBRE_CONSTANTE = valor;
    constexpr tipo_de_dato NOMBRE_CONSTANTE = valor;
    ~~~

    Por ejemplo:

    ~~~cpp
    const double PI = 3.14159;
    constexpr int MAX_EDAD = 120;
    ~~~

## Operadores aritméticos, lógicos y relacionales, incluyendo precedencia y asociatividad  

- Operadores aritméticos: `+`, `-`, `*`, `/`, `%` (módulo)
- Operadores lógicos: `&&` (AND), `||` (OR), `!` (NOT)
- Operadores relacionales: `==`, `!=`, `<`, `>`, `<=`, `>=`
- Operadores de asignación: `=`, `+=`, `-=`, `*=`, `/=`, `%=`
- Operadores de incremento y decremento: `++`, `--`
- Operadores de bits: `&` (AND), `|` (OR), `^` (XOR), `~`
- Operadores de desplazamiento: `<<` (desplazamiento a la izquierda), `>>` (desplazamiento a la derecha)
  
  Precedencia y asociatividad: los operadores tienen una jerarquía de precedencia que determina el orden en que se evalúan las expresiones. Por ejemplo, los operadores de multiplicación y división tienen mayor precedencia que los operadores de suma y resta. La asociatividad determina cómo se agrupan los operadores cuando tienen la misma precedencia. Por ejemplo, los operadores de suma y resta son asociativos a la izquierda, lo que significa que se agrupan de izquierda a derecha.
  
## Entrada y salida estándar (`cin`, `cout`)  

- Para imprimir en la consola, se utiliza `std::cout` junto con el operador de inserción `<<`. Por ejemplo:

  ~~~cpp
  std::cout << "Hola, Mundo!" << std::endl;
  ~~~

- Para leer desde la consola, se utiliza `std::cin` junto con el operador de extracción `>>`. Por ejemplo:

  ~~~cpp
  int edad;
  std::cout << "Ingrese su edad: ";
  std::cin >> edad;
  ~~~

---

</details>

<details>
<summary>3. Control de flujo</summary>

## Condicionales: `if`, `else`, `switch`

Estás estructuras permiten tomar decisiones en el programa basadas en condiciones.

- `if`: se utiliza para ejecutar un bloque de código si una condición es verdadera. Por ejemplo:

  ~~~cpp
  if (edad >= 18) {
      std::cout << "Eres mayor de edad." << std::endl;
  }
  ~~~

- `else`: se utiliza para ejecutar un bloque de código si la condición del `if` es falsa. Por ejemplo:

  ~~~cpp
  if (edad >= 18) {
      std::cout << "Eres mayor de edad." << std::endl;
  } else {
      std::cout << "Eres menor de edad." << std::endl;
  }
  ~~~

- `switch`: se utiliza para ejecutar diferentes bloques de código basados en el valor de una variable. Por ejemplo:

  ~~~cpp
  switch (dia_de_la_semana) {
      case 1:
          std::cout << "Lunes" << std::endl;
          break;
        case 2:
          std::cout << "Martes" << std::endl;
          break;
        case 3:
          std::cout << "Miércoles" << std::endl;
          break;
        case 4:
          std::cout << "Jueves" << std::endl;
          break;
        case 5:
          std::cout << "Viernes" << std::endl;
          break;
        case 6:
          std::cout << "Sábado" << std::endl;
          break;
        case 7:
          std::cout << "Domingo" << std::endl;
          break;
        default:
          std::cout << "Día no válido" << std::endl;
          break;
  }
  ~~~

## Bucles: `for`, `while`, `do-while`

Estos permiten repetir un bloque de código mientras se cumpla una condición.

- `for`: se utiliza para repetir un bloque de código un número específico de veces. Por ejemplo:

  ~~~cpp
  for (int i = 0; i < 10; i++) {
      std::cout << i << std::endl;
  }
  ~~~

- `while`: se utiliza para repetir un bloque de código mientras una condición sea verdadera. Por ejemplo:

  ~~~cpp
  int i = 0;
  while (i < 10) {
      std::cout << i << std::endl;
      i++;
  }
  ~~~

- `do-while`: se utiliza para repetir un bloque de código al menos una vez y luego repetirlo mientras una condición sea verdadera. Por ejemplo:

  ~~~cpp
  int i = 0;
    do {
        std::cout << i << std::endl;
        i++;
    } while (i < 10);
  ~~~

## Uso de `break` y `continue`  

Estos son comandos de control de flujo que se utilizan dentro de los bucles para alterar su comportamiento.

- `break`: se utiliza para salir de un bucle. Por ejemplo:

  ~~~cpp
  for (int i = 0; i < 10; i++) {
      if (i == 5) {
          break; // Sale del bucle cuando i es igual a 5
      }
      std::cout << i << std::endl;
  }
  ~~~

- `continue`: se utiliza para saltar a la siguiente iteración del bucle. Por ejemplo:

  ~~~cpp
  for (int i = 0; i < 10; i++) {
      if (i % 2 == 0) {
          continue; // Salta a la siguiente iteración cuando i es par
      }
        std::cout << i << std::endl; // Solo imprime los números impares
  }
  ~~~

---

</details>

<details>
<summary>4. Funciones</summary>

## Definición y llamada de funciones

Una función es un bloque de código que realiza una tarea específica. Se define con un tipo de retorno, un nombre, y una lista de parámetros entre paréntesis.

~~~cpp
// Definición de una función que suma dos enteros
int sumar(int a, int b) {
    return a + b;
}

// Llamada a la función en main
int main() {
    int resultado = sumar(5, 3); // resultado será 8
    std::cout << "El resultado es: " << resultado << std::endl;
    return 0;
}
~~~

## Parámetros y valores de retorno

Los parámetros son los valores que una función recibe. El valor de retorno es el resultado que la función devuelve usando la palabra clave `return`. Si una función no retorna ningún valor, se usa `void`.

~~~cpp
void imprimirMensaje(std::string mensaje) {
    std::cout << mensaje << std::endl;
}

int main() {
    imprimirMensaje("Hola desde una función!");
    return 0;
}
~~~

## Ámbito de variables (local, global, estático)

- **Variables locales**: Se declaran dentro de una función y solo existen dentro de ella.
- **Variables globales**: Se declaran fuera de todas las funciones y se pueden acceder desde cualquier parte del programa.
- **Variables estáticas (`static`)**: Son variables locales que conservan su valor entre llamadas a la función.

~~~cpp
int variableGlobal = 10; // Variable global

void miFuncion() {
    int variableLocal = 5; // Variable local
    static int variableEstatica = 0; // Variable estática
    variableEstatica++;
    std::cout << "Global: " << variableGlobal << ", Local: " << variableLocal << ", Estática: " << variableEstatica << std::endl;
}
~~~

## Sobrecarga de funciones

Permite definir múltiples funciones con el mismo nombre pero con diferentes parámetros (ya sea en número o en tipo). El compilador decide cuál usar basándose en los argumentos con los que se llama.

~~~cpp
void imprimir(int numero) {
    std::cout << "Entero: " << numero << std::endl;
}

void imprimir(double numero) {
    std::cout << "Doble: " << numero << std::endl;
}

void imprimir(std::string texto) {
    std::cout << "Texto: " << texto << std::endl;
}
~~~

---

</details>

<details>
<summary>5. Arreglos y cadenas</summary>

## Arreglos unidimensionales y multidimensionales

Un arreglo es una colección de elementos del mismo tipo almacenados en ubicaciones de memoria contiguas.

~~~cpp
// Arreglo unidimensional
int numeros[5] = {10, 20, 30, 40, 50};

// Arreglo multidimensional (matriz 2x3)
int matriz[2][3] = {{1, 2, 3}, {4, 5, 6}};

// Acceder a elementos
std::cout << "Primer elemento: " << numeros[0] << std::endl;
std::cout << "Elemento en la fila 1, columna 2: " << matriz[0][1] << std::endl;
~~~

## Strings en C++ (`std::string` vs. arreglos de `char`)

C++ tiene dos formas principales de manejar cadenas de texto:
- **Arreglos de `char`**: Heredados de C, son arreglos de caracteres que terminan con un carácter nulo (`\0`). Su manejo es manual y propenso a errores.
- **`std::string`**: Es la clase de la librería estándar de C++. Proporciona manejo automático de la memoria y una gran cantidad de funciones útiles. Es la forma recomendada de trabajar con texto.

~~~cpp
char cadenaEstiloC[] = "Hola"; // Arreglo de char
std::string cadenaCpp = "Mundo"; // Objeto std::string
~~~

## Operaciones básicas con cadenas

La clase `std::string` facilita muchas operaciones como concatenación, obtención de longitud, acceso a caracteres, etc.

~~~cpp
std::string s1 = "Hola";
std::string s2 = "C++";

// Concatenación
std::string saludo = s1 + ", " + s2 + "!"; // "Hola, C++!"

// Longitud
std::cout << "Longitud: " << saludo.length() << std::endl;

// Acceso a caracteres
char primerCaracter = saludo[0]; // 'H'

// Subcadenas
std::string sub = saludo.substr(6, 3); // "C++"
~~~

---

</details>

<details>
<summary>6. Punteros y referencias</summary>

## Concepto de puntero

Un puntero es una variable que almacena la dirección de memoria de otra variable. Permiten manipular datos de forma indirecta y son fundamentales para el manejo de memoria dinámica.

~~~cpp
int numero = 10;
int* ptrNumero = &numero; // ptrNumero ahora apunta a la dirección de 'numero'

std::cout << "Valor de numero: " << numero << std::endl;
std::cout << "Dirección de numero: " << &numero << std::endl;
std::cout << "Valor de ptrNumero (la dirección que almacena): " << ptrNumero << std::endl;
~~~

## Operadores `*` y `&`

- **Operador de dirección (`&`)**: Devuelve la dirección de memoria de una variable.
- **Operador de indirección o desreferencia (`*`)**: Accede al valor almacenado en la dirección de memoria a la que apunta un puntero.

~~~cpp
int valor = 25;
int* ptr = &valor;

std::cout << "Valor a través del puntero: " << *ptr << std::endl; // Imprime 25

*ptr = 50; // Cambia el valor de la variable original a través del puntero
std::cout << "Nuevo valor de la variable original: " << valor << std::endl; // Imprime 50
~~~

## Punteros y arreglos

El nombre de un arreglo es, en esencia, un puntero a su primer elemento. Esto permite usar aritmética de punteros para recorrer el arreglo.

~~~cpp
int arr[3] = {10, 20, 30};
int* ptrArr = arr; // El puntero apunta al primer elemento

std::cout << *(ptrArr + 1); // Imprime el segundo elemento (20)
~~~

## Referencias (`&`) y su diferencia con punteros

Una referencia es un alias para una variable existente. A diferencia de un puntero, una referencia debe ser inicializada al momento de su declaración, no puede ser nula y no puede "reasignarse" para referenciar a otra variable. Son más seguras y fáciles de usar que los punteros para pasar parámetros a funciones.

~~~cpp
int a = 10;
int& refA = a; // refA es un alias de a

refA = 20; // Esto cambia el valor de 'a' a 20
~~~

---

</details>

<details>
<summary>7. Programación orientada a objetos (POO)</summary>

## Clases y objetos

- **Clase**: Es una plantilla para crear objetos. Define un conjunto de atributos (variables) y métodos (funciones) que caracterizan a los objetos de esa clase.
- **Objeto**: Es una instancia de una clase.

## Constructores y destructores

- **Constructor**: Es un método especial que se llama automáticamente al crear un objeto. Se usa para inicializar los atributos del objeto.
- **Destructor**: Es un método especial que se llama automáticamente cuando un objeto es destruido. Se usa para liberar recursos.

## Encapsulación (`public`, `private`, `protected`)

Es el principio de ocultar los detalles internos de una clase y exponer solo lo necesario.
- **`public`**: Miembros accesibles desde cualquier lugar.
- **`private`**: Miembros accesibles solo desde dentro de la misma clase.
- **`protected`**: Miembros accesibles desde la misma clase y desde clases derivadas (herencia).

## Métodos y atributos

~~~cpp
class Perro {
private: // Atributos (generalmente privados)
    std::string nombre;
    int edad;

public: // Métodos (generalmente públicos)
    // Constructor
    Perro(std::string n, int e) {
        nombre = n;
        edad = e;
    }

    void ladrar() {
        std::cout << "Guau! mi nombre es " << nombre << std::endl;
    }
};

int main() {
    Perro miMascota("Fido", 3); // Creación de un objeto (instancia)
    miMascota.ladrar();
    return 0;
}
~~~

## Herencia y polimorfismo básico

- **Herencia**: Permite que una clase (derivada) adquiera los atributos y métodos de otra clase (base). Fomenta la reutilización de código.
- **Polimorfismo**: Permite que objetos de diferentes clases respondan al mismo mensaje (llamada de función) de maneras específicas. En C++, se logra comúnmente con funciones virtuales.

~~~cpp
class Animal {
public:
    virtual void hacerSonido() { // Función virtual
        std::cout << "El animal hace un sonido" << std::endl;
    }
};

class Gato : public Animal { // Gato hereda de Animal
public:
    void hacerSonido() override { // Sobrescribe el método
        std::cout << "Miau" << std::endl;
    }
};
~~~

---

</details>

<details>
<summary>8. Manejo de memoria</summary>

## `new` y `delete`

Se usan para gestionar memoria en el *heap* (memoria dinámica).
- **`new`**: Reserva memoria para un objeto o un tipo de dato.
- **`delete`**: Libera la memoria reservada por `new`.

~~~cpp
int* ptr = new int; // Reserva memoria para un entero
*ptr = 100;
delete ptr; // Libera la memoria
ptr = nullptr; // Buena práctica: apuntar a nulo después de liberar
~~~

## Memoria dinámica (arreglos dinámicos)

Se pueden crear arreglos cuyo tamaño se determina en tiempo de ejecución. Se usa `new[]` para reservar y `delete[]` para liberar.

~~~cpp
int tamano = 5;
int* arregloDinamico = new int[tamano];

delete[] arregloDinamico; // Libera la memoria del arreglo
~~~

## Buenas prácticas para evitar fugas de memoria

Una fuga de memoria (memory leak) ocurre cuando la memoria reservada con `new` no se libera con `delete`.
- Por cada `new`, debe haber un `delete` correspondiente.
- Por cada `new[]`, debe haber un `delete[]` correspondiente.
- Evitar que un puntero que apunta a memoria reservada se pierda antes de liberar la memoria.
- Considerar el uso de punteros inteligentes (como `std::unique_ptr` y `std::shared_ptr`) que gestionan la memoria automáticamente (principio RAII).

---

</details>

<details>
<summary>9. Librerías estándar (STL)</summary>

## Introducción a STL

La *Standard Template Library* (STL) es una colección de clases y funciones de plantilla que proporcionan estructuras de datos y algoritmos de uso común, como vectores, listas, mapas, etc.

## Vectores (`std::vector`)

Es un contenedor que se comporta como un arreglo dinámico. Puede crecer o decrecer de tamaño automáticamente.

~~~cpp
#include <vector>

std::vector<int> v;
v.push_back(10); // Agrega un elemento al final
v.push_back(20);

std::cout << v[0]; // Accede al primer elemento
~~~

## Listas (`std::list`)

Es un contenedor que implementa una lista doblemente enlazada. Es eficiente para insertar y eliminar elementos en cualquier parte de la lista, pero no permite acceso aleatorio rápido como `std::vector`.

## Conjuntos y mapas (`std::set`, `std::map`)

- **`std::set`**: Almacena elementos únicos y los mantiene ordenados.
- **`std::map`**: Almacena pares clave-valor, con claves únicas y ordenadas. Es ideal para búsquedas rápidas por clave.

~~~cpp
#include <map>
#include <string>

std::map<std::string, int> edades;
edades["Juan"] = 30;
edades["Ana"] = 25;
~~~

## Iteradores

Son objetos que, de forma similar a los punteros, permiten recorrer los elementos de un contenedor de la STL.

~~~cpp
std::vector<int> numeros = {1, 2, 3, 4, 5};
for (std::vector<int>::iterator it = numeros.begin(); it != numeros.end(); ++it) {
    std::cout << *it << " ";
}
~~~

---

</details>

<details>
<summary>10. Documentación y buenas prácticas</summary>

## Comentarios y estilo de código

Escribir código claro y legible es crucial.
- **Comentarios**: Usa `//` para comentarios de una línea y `/* ... */` para comentarios de varias líneas. Explica el *porqué* del código, no el *qué*.
- **Estilo de código**: Sé consistente con la nomenclatura (p. ej., `camelCase` o `snake_case`), la indentación y el formato.

## Uso de `README` para proyectos

Un archivo `README.md` es la puerta de entrada a tu proyecto. Debe explicar qué hace el proyecto, cómo instalarlo, cómo usarlo y cualquier otra información relevante.

## Ejemplos prácticos documentados

La mejor manera de aprender es practicando. Crea pequeños proyectos o ejercicios y documenta tu código para reforzar tu comprensión y facilitar futuras consultas.

## Registro de problemas y soluciones

Llevar un registro de los errores que encuentras y cómo los solucionaste es una excelente práctica. Te ayudará a no cometer los mismos errores dos veces y a construir una base de conocimiento personal.

---

</details>

</details>

</details>

---