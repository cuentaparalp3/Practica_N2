   // Poo mision.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.


#include <iostream>
#include <string> // Agregado para poder usar nombres de ciudades
using namespace std;




class mision
{
private:
    int tripulacion;
    int combustiblenecesario;
    int duracion;
    string destino; 


public:
    mision()
    {
        tripulacion = 5;
        combustiblenecesario = 100;
        duracion = 2;
        destino = "Arequipa"; // Agregado: Un destino por defecto
    }


    void comprobando(int tpn, int cbn)
    {
        cout << "Planificando mision a: " << destino << endl; // Mostramos el destino
        if (tpn >= tripulacion && cbn >= combustiblenecesario)
        {
            cout << "La mision cumple con los requisitos necesarios tanto como tripulacion y combustible" << endl;
            cout << "La duracion de la mision seran de: " << duracion << " horas" << endl;
            cout << "INICIANDO MISION" << endl;
        }
        else
        {
            cout << "La mision no cumple con algunos requisitos" << endl;
            cout << "CANCELANDO MISION" << endl;
        }
    }
};


class avion
{
public: 
    int tripulacionActual;
    int combustibleActual;


    avion(int tpn, int cbn)
    {
        tripulacionActual = tpn;
        combustibleActual = cbn;
    }
};


int main()
{
    // 1. Creamos el avión con sus datos (Tripulación, Combustible)
    avion miAvion(6, 150);


    // 2. Creamos la misión
    mision miMision;


    miMision.comprobando(miAvion.tripulacionActual, miAvion.combustibleActual);


    return 0;
}
