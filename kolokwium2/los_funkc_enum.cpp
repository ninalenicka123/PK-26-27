#include <iostream>
#include <cstdlib>

using namespace std;

int * alokuj (int N){
    int *T = new int[N];
    return T;
}
void wypelnij (int *T, int N, int zakres){
    for (int i=0; i<N; i++){
        T[i] = rand() % zakres; 
    }
}
void wypisz (int *T, int N){
    for(int i=0; i<N; i++){
        cout << T[i] << ' ';
    }
    cout << endl;
}
void usun (int *T){
    delete []T;
}

//22
int suma (int *T, int n){
    int suma=0;
    for (int i=0; i<n; i++){
        suma+=T[i];
    }
    return suma;
}
double srednia (int *T, int n){
    double srednia = 1.0 * suma(T,n)/n;
    return srednia;
}
int parzyste (int *T, int n){
    int parzyste=0;
    for(int i=0; i<n; i++){
        if(T[i]%2==0)
            parzyste++;
    }
    return parzyste;
}
int wieksze_sr (int *T, int n){
    double s = srednia(T,n);
    int liczba=0;
    for (int i=0; i<n; i++){
        if(T[i]>s)
            liczba++;
    }
    return liczba;
}
//23

enum class Warunek {
    PARZYSTA, 
    NIEPARZYSTA,
    DODATNIA,
    UJEMNA
};
void wypisz_warunkowo(int *T, int n, Warunek w){
    switch(w){
        case Warunek :: PARZYSTA:
           for(int i=0; i<n; i++){
                if(T[i]%2==0)
                    cout << T[i] << ' ';
           } 
        break;
        case Warunek :: NIEPARZYSTA:
            for(int i=0; i<n; i++){
                if(T[i]%2!=0)
                    cout << T[i] << ' ';
           } 
        break;
        case Warunek :: DODATNIA:
           for(int i=0; i<n; i++){
                if(T[i]>0)
                    cout << T[i] << ' ';
           } 
        break;
        case Warunek :: UJEMNA:
           for(int i=0; i<n; i++){
                if(T[i]<0)
                    cout << T[i] << ' ';
           } 
        break;
    }
}
//24
bool czy_trojkatna(int x){
    if (x<=0)
        return false;
    int i=1, suma=0;
    while(suma<x){
        suma+=i;
        i++;
    }
    if(suma==x)
        return true;
    return false;
}
void wypisztroj (int *T, int n){
    for (int i=0; i<n; i++){
        if(czy_trojkatna(T[i])==1)
            cout<<T[i] << ' ';
    }
}


int main(){

    int ziarno, n, zakres;
    cout << "podaj ziarno: ";
    cin >> ziarno;
    cout << "podaj n: ";
    cin >> n;
    cout << "podaj zakres: ";
    cin >> zakres;
    srand(ziarno);
    int *T = alokuj(n);
    wypelnij (T, n, zakres);
    wypisz (T, n);
    //22
    /*cout << "suma: " << suma(T, n)<< endl;
    cout << "srednia: " << srednia(T,n) << endl;
    cout << "liczba el parzystych: " << parzyste(T,n) << endl;
    cout << "liczba el wiekszych od sr: " << wieksze_sr(T,n) << endl;*/
    //23
    //wypisz_warunkowo(T,n,Warunek :: PARZYSTA);
    wypisztroj(T,n);
    usun (T);


    return 0;
}