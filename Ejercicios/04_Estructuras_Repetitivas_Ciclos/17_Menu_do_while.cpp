// Ejercicio: Menú con bucle do-while
// Este programa muestra un menú al usuario y realiza una acción según la opción seleccionada.

#include <iostream>
#include <chrono> // Para obtener la fecha y hora del sistema
#include <ctime>   // Para formatear la fecha y hora
#include <locale>  // Para establecer la configuración regional (y obtener el mes en español)

int main() {
    int opcion;

    do {
        std::cout << "\nMenú de opciones:\n";
        std::cout << "1. Saludar\n";
        std::cout << "2. Mostrar fecha\n";
        std::cout << "3. Salir\n";
        std::cout << "Seleccione una opción: ";
        std::cin >> opcion;

        switch (opcion) {
            case 1:
                std::cout << "Hola, usuario!" << std::endl;
                break;
            case 2: {
                // Establecer la configuración regional a español para mostrar el nombre del mes correctamente
                // "" usa la configuración por defecto del sistema. En sistemas en español, funcionará.
                // Para mayor seguridad, se podría usar "es_ES.UTF-8" o "Spanish" dependiendo del SO.
                std::setlocale(LC_TIME, ""); 

                auto now = std::chrono::system_clock::now();
                std::time_t now_c = std::chrono::system_clock::to_time_t(now);
                char buffer[100];
                // Formatea la fecha en el formato "Hoy es [día] de [mes] de [año]."
                // %d: día del mes, %B: nombre completo del mes, %Y: año con 4 dígitos.
                if (std::strftime(buffer, sizeof(buffer), "Hoy es %d de %B de %Y.", std::localtime(&now_c))) {
                    std::cout << buffer << std::endl;
                } else {
                    std::cout << "No se pudo obtener la fecha." << std::endl;
                }
                break;
            }
            case 3:
                std::cout << "Saliendo del programa..." << std::endl;
                break;
            default:
                std::cout << "Opción no válida. Intente nuevamente." << std::endl;
        }
    } while (opcion != 3);

    return 0;
}