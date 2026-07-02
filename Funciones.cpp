#include <iostream>
#include <cstdlib>
#include <clocale>
#include "Funciones.h"
using namespace std;

void MostrarMenu()
{

    cout<<"==============================================="<<endl;
    cout<<"                     MENU                      "<<endl;
    cout<<"==============================================="<<endl;

    cout<<"1 - Registrar Heroe."<<endl;
    cout<<"2 - Mostrar Heroe."<<endl;
    cout<<"3 - Buscar hHeroe mas fuerte."<<endl;
    cout<<"4 - Calcular nivel promedio"<<endl;
    cout<<"5 - Contar Heroes con vida mayor a 100"<<endl;
    cout<<"6 - Salir"<<endl;

    cout<<"------------------------------------------------"<<endl;
}
void Pausar()
{
    cout<<"Presione enter para continuar ..."<<endl;
    cin.ignore();
    cin.get();
}


void RegistrarHeroe(int VectorNumeroHeroe[], int VectorNivel[], int VectorPuntosDeVida[], float VectorDanio[], int TAMANIO)
{
    system("clear");

    int NumeroHeroe;
    int Nivel;
    int PuntoDeVida;
    float Danio;

    for(int i = 0; i < TAMANIO; i++)
    {

        cout<<"==============================================="<<endl;
        cout<<"                REGISTRAR HEROE                "<<endl;
        cout<<"==============================================="<<endl;

        cout<<"Ingrese el numero de Heroe : "<<endl;
        cin>> NumeroHeroe;
        VectorNumeroHeroe[i] = NumeroHeroe;

        cout<<"Ingrese el nivel : "<<endl;
        cin>> Nivel;
        VectorNivel[i] = Nivel;

        cout<<"Ingrese puntos de vida :"<<endl;
        cin>> PuntoDeVida;
        VectorPuntosDeVida[i]= PuntoDeVida;

        cout<<"Ingrese el Danio :"<< endl;
        cin>>Danio;
        VectorDanio[i] = Danio;

        system("clear");
    }

}

void MostraHeroe(int VectorNumeroHeroe[], int VectorNivel[], int VectorPuntosDeVida[], float VectorDanio[], int TAMANIO)
{
    system("clear");
    cout<<"==============================================="<<endl;
    cout<<"                  MOSTRAR HEROE                "<<endl;
    cout<<"==============================================="<<endl;

    for(int i = 0 ; i < TAMANIO; i++)
    {
        cout<<"Numero de Heroe : " << VectorNumeroHeroe[i] <<endl;
        cout<<"Nivel de Heroe : " << VectorNivel[i] << endl;
        cout<<"Puntos de vida del Heroe : "<< VectorPuntosDeVida[i] << endl;
        cout<<"Danio : "<< VectorDanio[i] << endl;

        cout<<"-------------------------------------------"<<endl;
    }
    Pausar();

}
void CalcularFuerza(int VectorNumeroHeroe[], int VectorNivel[], int VectorPuntosDeVida[], float VectorDanio[], float VectorFuerza[], int TAMANIO)
{
    system("clear");

    cout<<"==============================================="<<endl;
    cout<<"                HEROE MAS FUERTE               "<<endl;
    cout<<"==============================================="<<endl;

    for(int i = 0; i < TAMANIO; i++)
    {
        VectorFuerza[i]= VectorPuntosDeVida[i] + VectorDanio[i];
        cout<<"La fuerza del Heroe "<< VectorNumeroHeroe[i] << " es de : "<< VectorFuerza[i] << endl;
    }
    cout<<"-------------------------------------------"<<endl;
}

int BuscarHeroeMasFuerte(float VectorFuerza[], int TAMANIO)
{

    float Maximo = VectorFuerza[0];
    int IndMax = 0;

    for(int i = 0; i < TAMANIO; i++)
    {
        if(VectorFuerza[i] > Maximo)
        {
            Maximo = VectorFuerza[i];
            IndMax = i;
        }
    }
    return IndMax;
}

float NivelPromedio( int VectorNivel[], int TAMANIO)
{
    system ("clear");

    cout<<"==============================================="<<endl;
    cout<<"               NIVEL PROMEDIO              "<<endl;
    cout<<"==============================================="<<endl;
    int suma = 0;

    for(int i= 0; i <TAMANIO; i++)
    {
        suma += VectorNivel[i];
    }

    float promedio = suma / TAMANIO;
    return promedio;
}

int ContarHeroesVidaMayorCien( int VectorPuntosDeVida[], int TAMANIO)
{
    system ("clear");
    int contador = 0;

    for(int i = 0 ; i < TAMANIO; i++)
    {
        if(VectorPuntosDeVida[i] > 100)
        {
            contador++;
        }
    }

    return contador;
}
