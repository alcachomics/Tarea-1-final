#include <iostream>
#include <vector>
#include "Ejercicio.h"
vector<Ejercicio> listaEjercicios;

using namespace std;

// Constructor

Ejercicio::Ejercicio()
{
    codigo = 0;
    nombre = "";
    tipo = "";
    nivel = "";
    tiempoMin = 0;
    descripcion = "";
    semanaUltimoUso = 0;
}

// Setters

void Ejercicio::setCodigo(int c)
{
    codigo = c;
}

void Ejercicio::setNombre(string n)
{
    nombre = n;
}

void Ejercicio::setTipo(string t)
{
    tipo = t;
}

void Ejercicio::setNivel(string ni)
{
    nivel = ni;
}

void Ejercicio::setTiempo(int t)
{
    tiempoMin = t;
}

void Ejercicio::setDescripcion(string d)
{
    descripcion = d;
}

void Ejercicio::setSemana(int s)
{
    semanaUltimoUso = s;
}

// Getters

int Ejercicio::getCodigo()
{
    return codigo;
}

string Ejercicio::getNivel()
{
    return nivel;
}

int Ejercicio::getTiempo()
{
    return tiempoMin;
}

int Ejercicio::getSemana()
{
    return semanaUltimoUso;
}

// Mostrar información

void Ejercicio::mostrarInfo()
{
    cout << "Codigo: " << codigo << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Tipo: " << tipo << endl;
    cout << "Nivel: " << nivel << endl;
    cout << "Tiempo: " << tiempoMin << " min" << endl;
    cout << "Descripcion: " << descripcion << endl;
    cout << "Semana ultimo uso: " << semanaUltimoUso << endl;
}

//Crear Ejercicio

void crearEjercicio()
{
    Ejercicio e;

    int codigo;
    string nombre;
    string tipo;
    string nivel;
    int tiempo;
    string descripcion;

    cout << "Codigo: ";
    cin >> codigo;

    cin.ignore();

    cout << "Nombre: ";
    getline(cin, nombre);

    cout << "Tipo (Cardio/Fuerza): ";
    getline(cin, tipo);

    cout << "Nivel (Basico/Intermedio/Avanzado/Alto): ";
    getline(cin, nivel);

    cout << "Tiempo (min): ";
    cin >> tiempo;

    cin.ignore();

    cout << "Descripcion: ";
    getline(cin, descripcion);

    // Semana queda en 0 al crear
    e.setCodigo(codigo);
    e.setNombre(nombre);
    e.setTipo(tipo);
    e.setNivel(nivel);
    e.setTiempo(tiempo);
    e.setDescripcion(descripcion);
    e.setSemana(0);

    listaEjercicios.push_back(e);

    cout << "Ejercicio creado correctamente.\n";
}

// Consultar

void consultarEjercicio()
{
    int codigo;

    cout << "Codigo a buscar: ";
    cin >> codigo;

    for (int i = 0; i < listaEjercicios.size(); i++)
    {
        if (listaEjercicios[i].getCodigo() == codigo)
        {
            listaEjercicios[i].mostrarInfo();
            return;
        }
    }

    cout << "Ejercicio no encontrado.\n";
}

// Eliminar

void eliminarEjercicio()
{
    int codigo;

    cout << "Codigo a eliminar: ";
    cin >> codigo;

    for (int i = 0; i < listaEjercicios.size(); i++)
    {
        if (listaEjercicios[i].getCodigo() == codigo)
        {
            listaEjercicios.erase(listaEjercicios.begin() + i);
            cout << "Ejercicio eliminado.\n";
            return;
        }
    }

    cout << "Ejercicio no encontrado.\n";
}

// Actualizar

void actualizarEjercicio()
{
    int codigoBuscado;

    cout << "Ingrese codigo del ejercicio a actualizar: ";
    cin >> codigoBuscado;

    bool encontrado = false;

    for (int i = 0; i < listaEjercicios.size(); i++)
    {
        if (listaEjercicios[i].getCodigo() == codigoBuscado)
        {
            encontrado = true;

            cout << "\nEjercicio encontrado:\n";
            listaEjercicios[i].mostrarInfo();

            // Nuevos datos
            int nuevoCodigo;
            string nuevoNombre;
            string nuevoTipo;
            string nuevoNivel;
            int nuevoTiempo;
            string nuevaDescripcion;
            int nuevaSemana;

            cout << "\n--- Ingrese nuevos datos ---\n";

            cout << "Nuevo codigo: ";
            cin >> nuevoCodigo;

            cin.ignore();

            cout << "Nuevo nombre: ";
            getline(cin, nuevoNombre);

            cout << "Nuevo tipo (Cardio/Fuerza): ";
            getline(cin, nuevoTipo);

            cout << "Nuevo nivel (Basico/Intermedio/Avanzado/Alto): ";
            getline(cin, nuevoNivel);

            cout << "Nuevo tiempo (min): ";
            cin >> nuevoTiempo;

            cin.ignore();

            cout << "Nueva descripcion: ";
            getline(cin, nuevaDescripcion);

            cout << "Nueva semana ultimo uso: ";
            cin >> nuevaSemana;

            // Actualizar valores
            listaEjercicios[i].setCodigo(nuevoCodigo);
            listaEjercicios[i].setNombre(nuevoNombre);
            listaEjercicios[i].setTipo(nuevoTipo);
            listaEjercicios[i].setNivel(nuevoNivel);
            listaEjercicios[i].setTiempo(nuevoTiempo);
            listaEjercicios[i].setDescripcion(nuevaDescripcion);
            listaEjercicios[i].setSemana(nuevaSemana);

            cout << "\nEjercicio actualizado correctamente.\n";

            break;
        }
    }

    if (!encontrado)
    {
        cout << "Ejercicio no encontrado.\n";
    }
}

// Buscar por Nivel

void buscarPorNivel()
{
    string nivel;

    cout << "Nivel a buscar: ";
    cin >> nivel;

    for (int i = 0; i < listaEjercicios.size(); i++)
    {
        if (listaEjercicios[i].getNivel() == nivel)
        {
            listaEjercicios[i].mostrarInfo();
            cout << "-----------------\n";
        }
    }
}

// Generar Rutina

void generarRutina()
{
    string nivelBuscado;
    int cantidad;
    int semanaActual;

    cout << "Ingrese nivel de intensidad (Basico / Intermedio / Avanzado / Alto): ";
    cin >> nivelBuscado;

    cout << "Ingrese cantidad de ejercicios a realizar: ";
    cin >> cantidad;

    cout << "Ingrese semana actual: ";
    cin >> semanaActual;

    cout << "\n===== EJERCICIOS DEL NIVEL "
         << nivelBuscado
         << " =====\n";

    int disponibles = 0;

    // Mostrar ejercicios disponibles
    for (int i = 0; i < listaEjercicios.size(); i++)
    {
        if (listaEjercicios[i].getNivel() == nivelBuscado)
        {
            if (listaEjercicios[i].getSemana() == semanaActual - 1)
            {
                cout << "Codigo: "
                     << listaEjercicios[i].getCodigo()
                     << " -> Ya se realizo la semana pasada\n";
            }
            else
            {
                listaEjercicios[i].mostrarInfo();
                cout << "-----------------\n";
                disponibles++;
            }
        }
    }

    if (disponibles == 0)
    {
        cout << "No hay ejercicios disponibles para este nivel.\n";
        return;
    }

    // Evitar pedir mas de los disponibles
    if (cantidad > disponibles)
    {
        cout << "Solo hay "
             << disponibles
             << " ejercicios disponibles.\n";

        cantidad = disponibles;
    }

    int agregados = 0;
    int tiempoTotal = 0;

    cout << "\n===== RUTINA GENERADA =====\n";

    int i = 0;

    while (agregados < cantidad && i < listaEjercicios.size())
    {
        if (listaEjercicios[i].getNivel() == nivelBuscado &&
            listaEjercicios[i].getSemana() != semanaActual - 1)
        {
            listaEjercicios[i].mostrarInfo();
            cout << "-----------------\n";

            tiempoTotal += listaEjercicios[i].getTiempo();

            listaEjercicios[i].setSemana(semanaActual);

            agregados++;
        }

        i++;
    }

    // Permitir agregar mas ejercicios
    char opcion;

    do
    {
        cout << "\n¿Desea agregar mas ejercicios del mismo nivel? (s/n): ";
        cin >> opcion;

        if (opcion == 's' || opcion == 'S')
        {
            bool agregado = false;

            for (int j = 0; j < listaEjercicios.size(); j++)
            {
                if (listaEjercicios[j].getNivel() == nivelBuscado &&
                    listaEjercicios[j].getSemana() != semanaActual)
                {
                    listaEjercicios[j].mostrarInfo();
                    cout << "-----------------\n";

                    tiempoTotal += listaEjercicios[j].getTiempo();

                    listaEjercicios[j].setSemana(semanaActual);

                    agregado = true;
                    break;
                }
            }

            if (!agregado)
            {
                cout << "No quedan mas ejercicios disponibles de este nivel.\n";
                break;
            }
        }

    } while (opcion == 's' || opcion == 'S');

    cout << "\nTiempo total rutina: "
         << tiempoTotal
         << " minutos\n";
}
