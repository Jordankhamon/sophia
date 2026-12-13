//p3s_es15_traccia
#include<iostream>//cin cout
#include<stdlib.h>//rand srand
using namespace std;

namespace comm{
/*decidiSeme
mediante un do while
	chiede "ins numero non negativo come seme: "
	ed acquisisce in v (intero) un numero non negativo 
	e abbandona il do while se il numero è non negativo
restituisce v
*/}

namespace comm{
/*lanciaSeme
riceve un intero t 
e con la funzione apposita 
lancia il seme al valore ricevuto
*/}

namespace comm{
/*acqMinEMax
riceve un carattere cc
se cc è 'i' allora stampa "inserire val min: "
se cc è 'a' allora stampa "inserire val max: "
acqusisce un int in v
restituisce v
*/}

namespace comm{
/*scambiaSe
riceve due puntatori a int minn,maxx
se quanto puntato da minn > quanto puntato da maxx, 
	mediante una varibile opportuna t scambia vicendevolmente
	i valori tra quanto puntato
*/}

namespace comm{
/*dimensione
mediante un do while
	chiede un numero intero di [5,12]
	acquisisce in v intero 
	e abbandona il do while se appartiene a [5,12]
restituisce v
*/}

namespace comm{
/*scrV
riceve un vettore v di int e la sua lunghezza lg
mediante un for e una variabile intera i 
	stampa spaziati in ordine crescente di indice
	tutti i valori di v
stampa un salto a nuova linea
*/}

namespace comm{
/*scrContrarioV
riceve un vettore v di int e la sua lunghezza lg
mediante un for e una variabile intera i 
	stampa spaziati in ordine decrescente di indice
	tutti i valori di v
stampa un salto a nuova linea
*/}

namespace comm{
/*popolaV
riceve un vettore v di int e la sua lunghezza lg,
un valore min e un valore max int
mediante un for, la funzione rand e una variabile intera i 
	inserisce i valori interi compresi di [min, max]
	in ordine crescente di indice
*/}

namespace comm{
/*minV
riceve un vettore v e la sua lunghezza lg
mediante una variabile int min
mediante un for e una variabile intera i
	desume il valore minimo presente nel vettore
	e la pone in min
restituisce min
*/}

namespace comm{
/*maxV
riceve un vettore v e la sua lunghezza lg
mediante una variabile int max
mediante un for e una variabile intera i
	desume il valore minimo presente nel vettore
	e la pone in max
restituisce max
*/}

namespace comm{
/*mediaV
riceve un vettore v e la sua lunghezza lg
mediante una variabile double s
mediante un for e una variabile intera i
	ottiene la somma dei valori del vettore in s
restituisce la media (calcolata come somma rispetto alla lunghezza)
*/}

namespace comm{
/*scegliVal
riceve due valori int min, max (con sempre min<=max)
mediante un do while
	chiede "inserisci un numero di [" min "," max "]: "
	acquisisce in v intero 
	se il valore è esterno stampa "valore esterno. Riprova.\n";
	e abbandona il do while se appartiene a [min,max]
restituisce v
*/}

namespace comm{
/*contaPresenzaInV
riceve un vettore v, la sua lunghezza lg e un valore int x
mediante un contatore (intero)
mediante un for e una variabile intera i
	quante volte è presente x nel vettore 
restituisce il conteggio
*/}

namespace comm{
/*prova
mediante acqMinEMax() con argomento 'i' si impone una min intera
mediante acqMinEMax() con argomento 'a' si impone una min intera
mediante lanciaSeme() e decidiSeme() si sceglie e lancia il seme
mediante scambiaSe() con argomenti min e max in tale ordine 
		si scambiano eventualmente min e max

si visualizza "l'intervallo dei valori risulta "
si visualizza "[" min "," max "]\n"

mediante dimensione() si impone dim intera
si crea un vettore a di interi di dimensione dim

mediante popolaV() con a,dim, min, max come argomenti si popola il vettore
si visualizza "il vettore risulta:\n"
mediante scrV() con parametri a e dim, si visualizza il vettore

si visualizza "il valore minimo nel vettore ris:  " minV(a,dim) "\n" 	
si visualizza "il valore massimo nel vettore ris: " maxV(a,dim) "\n" 
si visualizza "il valore medio nel vettore ris:   " mediaV(a,dim) "\n" 

mediante scegliVal() con argomenti min, max impone valx intera
si visualizza "il valore " valx " risulta presente " contaPresenzaInV(a,dim,valx)  " volte nel vettore\n" 
*/}

namespace comm{
/*main
mediante un while con condizione pari a 1
	invoca prova()
	visualizza "\n\nnuovo tentativo\n\n"
restituisce 0
*/}

int main(){

//	while(1){
//		prova();
//		cout<<"\n\nnuovo tentativo\n\n";
//	}

	return 0;
}

namespace comm{
/*
*/}




