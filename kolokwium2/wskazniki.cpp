#include <iostream>
#include <cstdlib>

using namespace std;

//zad12
 
int wczytaj (int *T, int n){
    int w;
    cout << "podaj wartosci";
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

    //zad13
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
    cout << "B: " << b << endl;

    return 0;
}