#include <iostream>
#include <cstdlib>

using namespace std;

//zad12
 
int wczytaj (int *T, int n){
    cout << "podaj wartosci: ";
    for(int i=0;i<n;i++){
        cin >> *(T+i);
    }
    
}
void wypisz (int *T, int n){
    int *p=T;
    while (p<T+n){
        cout << *p << " ";
        p++;
    }
    cout << endl;

}
int suma (int *T, int n){
    int suma=0;
    for(int i=0;i<n;i++){
        suma+=*(T+i);
    }
    return suma;
}

//13
void zamien(int *a, int *b){
    int c,d;
    c = *a;
    d = *b;
    *a = d;
    *b = c;
}
int * stworz(int n){
    int *T = new int[n];
    cout << "Podaj wartości: ";
    for(int i=0;i<n;i++){
        cin >> T[i];
    }
    return T;
}
void min_max(int *T, int n, int *minimum, int *maksimum){
    int min = T[0];
    int maks = T[0];
    for (int i=0; i<n; i++){
        if (T[i]<min)
            min = T[i];
        if (T[i]>maks)
            maks = T[i];
    } 
    *minimum = min;
    *maksimum = maks;
}

//zad15
int zamiana(int *T,int n){
    int *p = T;
    int *k = T+n-1;
     
    while (p<k){
        int kopia = *p;
        *p= *k;
        *k = kopia;
        p++;
        k--;
    }
    return *T;

}

//zad16
void pary(int *T, int n){
    int i=0;
    while (i<n-1){
        if (*(T+i)<*(T+i+1))
            cout << *(T+i) << " " << *(T+i+1) << endl;
        i++;
    }
}

//zad17
void kopiuj (int *zrodlo, int *cel, int n){
    int i=0;
    while (i<n){
        *(cel + i) = * (zrodlo + i);
        i++;
    }
}


int main() {

    /*//zad12
    int n;
    cout << "podaj n: ";
    cin >>n;
    int * T = new int [n];
    wczytaj (T,n);
    wypisz (T,n);
    int wynik = suma (T,n);
    cout << wynik << endl;*/

    /*//zad13
    int a;
    int b;
    cout<< "A: ";
    cin>>a;
    cout << "B: ";
    cin >> b;
    //int *a1 = &a;
    //int *b1 = &b;
    zamien(&a, &b);
    cout << "Po zamianie:" << endl;
    cout << "A: " << a << endl;
    cout << "B: " << b << endl;*/

    /*//zad 14
    int n;
    cout << "podaj rozmiar tablicy: ";
    cin >> n;
    int * T = stworz(n);
    wypisz (T,n);
    int min, maks;
    min_max(T,n,&min,&maks);
    cout << min << " " << maks << endl;
    delete []T;*/

    /*//zad15 !!!!
    int n;
    cout << "Podaj n: ";
    cin >> n;
    int * T = new int[n];
    wczytaj (T,n);
    cout << "przed: ";
    wypisz (T,n);
    zamiana(T,n);
    cout << "po: ";
    wypisz (T,n);*/

    /*//zad16
    int n;
    cout << "Podaj n: ";
    cin >> n;
    int * T = new int[n];
    wczytaj (T,n);
    cout << "pary: " <<endl;
    pary(T,n);*/

    //zad 17
    int n;
    cout << "podaj rozmiar: ";
    cin >> n;
    int * T = new int[n];
    int *p = T;
    int *k = T+n-1;
    int w;
    cout << "podaj wartosci: ";
    while (p<=k){
        cin >> *p;
        p++;
    }
    int * N = new int[n];
    kopiuj(T,N,n);
    wypisz(N,n);


    return 0;
}