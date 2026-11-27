#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <cmath>

using namespace std;

enum class warunek {
    FIBBONACCI,
    KWADRAT,
    SZESCIAN,
    SILNIA

};

void wypelnij (int *T, int n, int zakres){
    int i=0;
    while (i<n){
        *(T+i) = rand() % zakres+1;
        i++;
    }
}
void wypisz (int *T, int n){
    int i=0;
    cout <<"[";
    while (i<n){
        int war = *(T+i);
        if (i!=n-1)
            cout << war << ", ";
        else 
            cout << war;
        i++;
    }
    cout << "]" << endl;
}
int max (int *T, int n){
    int maks = T[0];
    for (int i=0; i<n; i++){
        if(T[i]>maks)
            maks=T[i];
    }
    return maks;
}
int min(int *T, int n){
    int min = T[0];
    for (int i=0; i<n; i++){
        if(T[i]<min)
            min = T[i];
    }
    return min;
}
int suma(int *T, int n){
    int sum=0;
    for (int i=0 ;i<n; i++){
        sum+=T[i];
    }
    return sum;

}
int liczby_pierwsze(int *T, int n, int * pierwsze){
    int ile=0;
    for (int i=0; i<n; i++){
        int dziel = 0;
        for (int j=1; j<=sqrt(T[i]);j++){
            if(T[i]%j==0)
                dziel++;
        }
        if (dziel==1){
            pierwsze[ile]=T[i];
            ile ++;
        }
    }
    return ile;
}

void wypisz_warunkowo (int *T, int n, warunek w){
    switch(w){
        case warunek :: FIBBONACCI:
            for (int i=0; i<n; i++){
                int w1=0, w2=1;
                int teraz=0;
                while (w2<=T[i]){
                    teraz = w1 + w2;
                    w1=w2;
                    w2= teraz;
                    if (T[i]==teraz)
                        cout << T[i] << " ";
                }

            }
            break;
        case warunek :: KWADRAT:
            for (int i=0; i<n; i++){
                for(int j=1; j*j<=T[i]; j++){
                    if (j*j == T[i])
                        cout << T[i] << " ";
                }
            }
            break;
        case warunek :: SZESCIAN:
            for (int i=0; i<n; i++){
                for(int j=1; j*j*j<=T[i]; j++){
                    if (j*j*j == T[i])
                        cout << T[i] << " ";
                }
            }
            break;
        case warunek :: SILNIA:
            for (int i=0; i<n; i++){
                int silnia=1;
                for(int j=1;j<=T[i];j++){
                    silnia*=j;
                    if (T[i]==silnia)
                        cout << T[i] << " ";
                }
            }
            break;
    }
}



int main(){

    int ziarno, n, zakres;
    cout << "Ziarno: ";
    cin >> ziarno;
    srand(ziarno);
    cout << "N: ";
    cin >> n;
    cout << "Zakres: ";
    cin >> zakres;
    int * T = new int [n];
    int * pierwsze = new int [n];
    wypelnij (T, n, zakres);
    wypisz (T,n);
    cout << "Maksimum: " << max(T,n) << endl;
    cout << "Minimum: " << min(T,n) << endl;
    cout << "Suma: " << suma(T,n) << endl;
    int ile = liczby_pierwsze (T, n, pierwsze);
    cout << "liczby pierwsze: ";
    for (int i=0; i<ile; i++){
        cout << pierwsze [i] << " ";
    }
    cout << endl;
    cout << "Kwadraty liczb: ";
    wypisz_warunkowo (T, n, warunek :: KWADRAT);
    cout << endl;
    cout << "Sześciany liczb: ";
    wypisz_warunkowo (T, n, warunek :: SZESCIAN);
    cout << endl;
    cout << "Silnie liczb: ";
    wypisz_warunkowo (T, n, warunek :: SILNIA);
    cout << endl;
    cout << "Liczby z ciągu Fibonacciego: ";
    wypisz_warunkowo (T, n, warunek :: FIBBONACCI);
    cout << endl;
    delete[] T;
    return 0;
}