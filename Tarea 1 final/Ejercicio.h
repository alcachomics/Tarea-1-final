#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Ejercicio
{
private:
    int codigo;
    string nombre;
    string tipo; 
    string nivel;
    int tiempoMin;
    string descripcion;
    int semanaUltimoUso;

public:
    // Constructor
    Ejercicio();

    // Setters
    void setCodigo(int c);
    void setNombre(string n);
    void setTipo(string t);
    void setNivel(string ni);
    void setTiempo(int t);
    void setDescripcion(string d);
    void setSemana(int s);

    // Getters
    int getCodigo();
    string getNivel();
    int getTiempo();
    int getSemana();

    // Mostrar
    void mostrarInfo();
};

void crearEjercicio();
void actualizarEjercicio();
void eliminarEjercicio();
void consultarEjercicio();
void buscarPorNivel();
void generarRutina();
