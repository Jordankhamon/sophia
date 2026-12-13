//p3s_es15_soluzione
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

int decidiSeme(){
	int v;
	do{
		cout<<"ins numero non negativo come seme: "; cin>>v; 
	}while(v<0);
	return v;
}

namespace comm{
/*lanciaSeme
riceve un intero t 
e con la funzione apposita 
lancia il seme al valore ricevuto
*/}

void lanciaSeme(int t){
	srand(t);
}

namespace comm{
/*acqMinEMax
riceve un carattere cc
se cc è 'i' allora stampa "inserire val min: "
se cc è 'a' allora stampa "inserire val max: "
acqusisce un int in v
restituisce v
*/}

int acqMinEMax(char cc){
	int v;
	if(cc=='i')cout<<"inserire val intero min: ";
	if(cc=='a')cout<<"inserire val intero max: ";
	cin>>v;
	return v;
}

namespace comm{
/*scambiaSe
riceve due puntatori a int minn,maxx
se quanto puntato da minn > quanto puntato da maxx, 
	mediante una varibile opportuna t scambia vicendevolmente
	i valori tra quanto puntato
*/}

void scambiaSe(int *minn, int *maxx){
	if(*minn > *maxx){
		int t = *minn;
		*minn = *maxx;
		*maxx = t;
	}
}

namespace comm{
/*dimensione
mediante un do while
	chiede un numero intero di [5,12]
	acquisisce in v intero 
	e abbandona il do while se appartiene a [5,12]
restituisce v
*/}

int dimensione(){
	int v;
	do{
		cout<<"inserisci numero intero di [5,12]: "; cin>>v; 
	}while(v<5||v>12);
	return v;
}

namespace comm{
/*scrV
riceve un vettore v di int e la sua lunghezza lg
mediante un for e una variabile intera i 
	stampa spaziati in ordine crescente di indice
	tutti i valori di v
stampa un salto a nuova linea
*/}

void scrV(int v[], int lg){
	for(int i=0; i<lg; i++) cout<<v[i]<<" ";
	cout<<"\n";
}

namespace comm{
/*scrContrarioV
riceve un vettore v di int e la sua lunghezza lg
mediante un for e una variabile intera i 
	stampa spaziati in ordine decrescente di indice
	tutti i valori di v
stampa un salto a nuova linea
*/}

void scrContrarioV(int v[], int lg){
	for(int i=lg-1; i>=0; i--) cout<<v[i]<<" ";
	cout<<"\n";
}

namespace comm{
/*popolaV
riceve un vettore v di int e la sua lunghezza lg,
un valore min e un valore max int
mediante un for, la funzione rand e una variabile intera i 
	inserisce i valori interi compresi di [min, max]
	in ordine crescente di indice
*/}

void popolaV(int v[], int lg, int min, int max){
	for(int i=0; i<lg; i++) v[i]= rand() % (max-min+1) + min;
}

namespace comm{
/*minV
riceve un vettore v e la sua lunghezza lg
mediante una variabile int min
mediante un for e una variabile intera i
	desume il valore minimo presente nel vettore
	e la pone in min
restituisce min
*/}

int minV(int v[], int lg){
	int min;
	for(int i=0; i<lg; i++) 
		if(i==0 || min>v[i]) min=v[i];
	return min;
}

namespace comm{
/*maxV
riceve un vettore v e la sua lunghezza lg
mediante una variabile int max
mediante un for e una variabile intera i
	desume il valore minimo presente nel vettore
	e la pone in max
restituisce max
*/}

int maxV(int v[], int lg){
	int max;
	for(int i=0; i<lg; i++) 
		if(i==0 || max<v[i]) max=v[i];
	return max;
}

namespace comm{
/*mediaV
riceve un vettore v e la sua lunghezza lg
mediante una variabile double s
mediante un for e una variabile intera i
	ottiene la somma dei valori del vettore in s
restituisce la media (calcolata come somma rispetto alla lunghezza)
*/}

double mediaV(int v[], int lg){
	double s=0;
	for(int i=0; i<lg; i++) s+=v[i];
	return s/lg;
}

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

int scegliVal(int min, int max){
	int v;
	do{
		cout<<"inserisci un numero di ["<<min<<","<<max<<"]: ";
		cin>>v; 
		if(v<min||v>max) cout<<"valore esterno. Riprova.\n";
	}while(v<min||v>max);
	return v;
}

namespace comm{
/*contaPresenzaInV
riceve un vettore v, la sua lunghezza lg e un valore int x
mediante un contatore (intero)
mediante un for e una variabile intera i
	quante volte è presente x nel vettore 
restituisce il conteggio
*/}

int contaPresenzaInV(int v[], int lg, int x){
	int c=0;
	for(int i=0; i<lg; i++) if(v[i]==x) c++;
	return c;
}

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

void prova(){
	int min=acqMinEMax('i');
	int max=acqMinEMax('a');
	lanciaSeme(decidiSeme());
	scambiaSe(&min, &max);

	cout<<"l'intervallo dei valori risulta ";
	cout<<"["<<min<<","<<max<<"]\n";

	int dim=dimensione();
	int a[dim];

	popolaV(a,dim, min, max);
	cout<<"il vettore risulta:\n";
	scrV(a,dim);

	cout<<"il valore minimo nel vettore ris:  "<<minV(a,dim)<<"\n";	
	cout<<"il valore massimo nel vettore ris: "<<maxV(a,dim)<<"\n";
	cout<<"il valore medio nel vettore ris:   "<<mediaV(a,dim)<<"\n";

	int valx=scegliVal(min, max);
	cout<<"il valore "<<valx<<" risulta presente "<<contaPresenzaInV(a,dim,valx) <<" volte nel vettore\n";
}

namespace comm{
/*main
mediante un while con condizione pari a 1
	invoca prova()
	visualizza "\n\nnuovo tentativo\n\n"
restituisce 0
*/}

int main(){
	while(1){
		prova();
		cout<<"\n\nnuovo tentativo\n\n";
	}
	return 0;
}





