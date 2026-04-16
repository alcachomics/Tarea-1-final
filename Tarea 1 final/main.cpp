#include <iostream>
#include <vector>
#include <limits>
#include "Ejercicio.h"

using namespace std;

// Menu

int main()
{
    int opcion;

    do
    {
        cout << "\n===== GIMNASIO GET THE POWER =====\n";
        cout << "1. Crear ejercicio\n";
        cout << "2. Actualizar ejercicio\n";
        cout << "3. Eliminar ejercicio\n";
        cout << "4. Consultar ejercicio\n";
        cout << "5. Buscar por nivel\n";
        cout << "6. Generar rutina\n";
        cout << "7. Salir\n";

        cout << "Seleccione opcion: ";
        cin >> opcion;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            opcion = 0;
        } else {
            cin.ignore();
        }

        switch (opcion)
        {
        case 1:
            crearEjercicio();
            break;

        case 2:
            actualizarEjercicio();
            break;

        case 3:
            eliminarEjercicio();
            break;

        case 4:
            consultarEjercicio();
            break;

        case 5:
            buscarPorNivel();
            break;

        case 6:
            generarRutina();
            break;

        case 7:
            cout << "Saliendo...\n";
            break;

        default:
            cout << "Opcion invalida.\n";
        }

    } while (opcion != 7);

    return 0;
}