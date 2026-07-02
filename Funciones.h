#ifndef FUNCIONES_H_INCLUDED
#define FUNCIONES_H_INCLUDED
using namespace std;

void MostrarMenu();

void Pausar();

void RegistrarHeroe(int VectorNumeroHeroe[], int VectorNivel[], int VectorPuntosDeVida[], float VectorDanio[], int TAMANIO);

void MostraHeroe(int VectorNumeroHeroe[], int VectorNivel[], int VectorPuntosDeVida[], float VectorDanio[], int TAMANIO);

void CalcularFuerza(int VectorNumeroHeroe[], int VectorNivel[], int VectorPuntosDeVida[], float VectorDanio[],  float VectorFuerza[], int TAMANIO);

int BuscarHeroeMasFuerte(float VectorFuerza[], int TAMANIO);

float NivelPromedio( int VectorNivel[], int TAMANIO);

int ContarHeroesVidaMayorCien( int VectorPuntosDeVida[], int TAMANIO);


#endif // FUNCIONES_H_INCLUDED
