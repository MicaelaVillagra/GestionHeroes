#include <iostream>
#include <cstdlib>
#include <clocale>
#include "Funciones.h"
using namespace std;

int main()
{

    int OpcionMenu;

    const int TAMANIO = 3;

    int VectorNumeroHeroe[TAMANIO] = {0,0,0};
    int VectorNivel[TAMANIO] = {0,0,0};
    int VectorPuntosDeVida[TAMANIO] = {0,0,0};
    float VectorDanio[TAMANIO] = {0,0,0};
    float VectorFuerza[TAMANIO] = {0,0,0};
    bool HeroesRegistrado = false;

    while(OpcionMenu != 6)
    {
        system("clear");
        MostrarMenu();
        cin>>OpcionMenu;

        switch(OpcionMenu)
        {

        case 1:
        {
            RegistrarHeroe(VectorNumeroHeroe, VectorNivel, VectorPuntosDeVida, VectorDanio, TAMANIO);
            HeroesRegistrado = true;
        }
        break;

        case 2:
        {
            if(HeroesRegistrado == false)
            {
                system("clear");
                cout<<"---------------------------------------"<<endl;
                cout<<"       NO SE REGISTRARON HEROES        "<<endl;
                cout<<"---------------------------------------"<<endl;
                Pausar();
            }
            else
            {
                MostraHeroe(VectorNumeroHeroe, VectorNivel,VectorPuntosDeVida,VectorDanio,TAMANIO);
            }

        }
        break;
        //Heroe mas fuerte
        case 3:
        {

            CalcularFuerza (VectorNumeroHeroe, VectorNivel, VectorPuntosDeVida, VectorDanio, VectorFuerza,TAMANIO);
            int HeroeMasFuerte = BuscarHeroeMasFuerte (VectorFuerza, TAMANIO);

            if(VectorFuerza[0] == 0 && VectorFuerza[1] == 0 && VectorFuerza[2] == 0){
                cout<<" Ninguno de los Heroes tiene fuerza. " <<endl;
            }else
            {
                cout<<"El heroe mas fueste es : "<< VectorNumeroHeroe [HeroeMasFuerte] <<endl;
            }
            Pausar();
        }
        break;
        case 4:
        {
            if(HeroesRegistrado == false)
            {
                system("clear");
                cout<<"---------------------------------------"<<endl;
                cout<<"   NO ES POSIBLE CALCULAR EL PROMEDIO  "<<endl;
                cout<<"---------------------------------------"<<endl;
                Pausar();
            }else
            {

            float ResultadoPromedio = NivelPromedio(VectorNivel, TAMANIO);
            cout<<" El nivel promedio es : "<< ResultadoPromedio <<endl;
            Pausar();
            }
        }
        break;
        case 5:
        {
            if(HeroesRegistrado == false)
            {
                system("clear");
                cout<<"---------------------------------------"<<endl;
                cout<<"   NO ES POSIBLE CALCULAR EL PROMEDIO  "<<endl;
                cout<<"---------------------------------------"<<endl;
                Pausar();
            }else{
                int ResultadoContador = ContarHeroesVidaMayorCien(VectorPuntosDeVida,TAMANIO);
                cout<<"La cantidad de Heroes con vida mayor a 100 es de: " << ResultadoContador;
                 Pausar();
            }
        }
        break;
        case 6:
        {
            cout<<"Esta por salir del programa..."<<endl;
            Pausar();
        }
        break;

        default :

            cout<<"La opcion ingresada es incorrecta, intente de nuevo..."<<endl;
            Pausar();
            break;

        }//FIN SWITCH
    }//fIN WHILE

    return 0;
}
