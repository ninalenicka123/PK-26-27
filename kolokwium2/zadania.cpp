#include <iostream>
#include <cstdlib>

using namespace std;

int losuj (int *T, int n){
    srand(time(NULL));
    for (int i=0;i<n;i++){
        T[i]=rand()%20;
    }
}
int sortuj (int *T, int n){

}

int wypisz (int *T, int n){
    for(int i=0;i<n;i++){
        cout << T[i] << " ";
    }
    cout << endl;
}

//zad1
int suma_cyfr (int liczba){
    int suma=0;
    int obecnie=liczba;
    while (obecnie>0){
        suma+=obecnie%10;
        obecnie/=10;
    }
    return suma;
}

//zad2
int policz_cyfre (int liczba, int d){
    int zlicz=0, aktualna = liczba;
    while (aktualna>0){
        if(aktualna%10 == d)
            zlicz++;
        aktualna/=10;
    }
    return zlicz;
}

//zad3
bool czy_doskonala(int n){
    int suma=0;
    for(int i=1;i<n;i++){
        if(n%i==0)
            suma+=i;
    }
    if (suma == n)
        return 1;
    return 0;
}

//zad4
int nwd(int a, int b){
    int teraz;
    while (b!=0){
        teraz =b;
        b=a%b;
        a=teraz;
    }
    return a;
}

//zad5
int suma_rek (int n){
    if (n<=0)
        return 0;
    return n += suma_rek(n-1);
}

//zad6
long long potega(int a, int n){
    if(n==0)
        return 1;
    return a * potega(a, n-1);
}

//zad7
int suma_cyfr_rek(int n){
    if (n==0)
        return 0;
    return n%10 + suma_cyfr_rek(n/10);
}

//zad8
void odwroc(int n){
    if(n>0){
        cout << n % 10;
        odwroc (n/10);}
}

//zad9
void wypisz_system (unsigned int n, int podstawa){
    if (n>=podstawa){
        wypisz_system(n/podstawa, podstawa);
    }
    cout << n % podstawa;
}

//zad10
int maksimum_rek(int *T,int n){
    if (n==1)
        return T[0];
    int maks = maksimum_rek(T, n-1);
    if (T[n-1]>maks)
        return T[n-1];
    return maks;
}

//zad11
int szukaj(int *T,int lewy, int prawy, int szukana){\
    if(lewy>prawy)
        return -1;
    int srodek = lewy + (prawy-lewy)/2;
    if (T[srodek]==szukana)
        return srodek;
    if (T[srodek]>szukana)
        return szukaj(T, lewy, srodek-1, szukana);
    return szukaj(T,srodek+1, prawy, szukana);
    
}

int main(){

    /*//zad 1
    int n; 
    cout<<"1. podaj n: ";
    cin >> n;
    cout << suma_cyfr(n)<<endl;*/

    /*//zad2
    int n,d; 
    cout<<"2. podaj n: ";
    cin >> n;
    cout << "podaj d: ";
    cin>>d;
    cout << policz_cyfre(n,d) << endl;*/

    /*//zad3
    int n, wynik; 
    cout<<"3. podaj n: ";
    cin >> n;
    wynik = czy_doskonala(n);
    if(wynik==1)
        cout << "liczba doskonala" << endl;
    else
        cout << "liczba nie jest doskonala" << endl;*/
    
    /*//zad4
    int a,b;
    cout << "a: ";
    cin >> a;
    cout << "b: ";
    cin >> b;
    cout << nwd(a, b) << endl;*/

    /*//zad5
    int n; 
    cout<<"1. podaj n: ";
    cin >> n;
    cout << suma_rek(n)<<endl;*/

    /*//zad6
    int a, n;
    cout << "podstawa: ";
    cin >> a;
    cout << "wykladnik: ";
    cin >> n;
    cout << potega (a, n) << endl;*/

    /*//zad7
    int n;
    cout << "n: ";
    cin >> n;
    cout << suma_cyfr_rek(n) << endl;*/

    /*//zad8
    int n;
    cout << "n: ";
    cin >> n;
    odwroc(n);*/
    
    /*//zad9
    unsigned int n;
    int p;
    cout << "n: ";
    cin >> n;
    cout << "podstawa: ";
    cin >> p;
    wypisz_system(n, p);*/

    /*//zad10
    srand(time(NULL));
    int n;
    cout << "podaj n:";
    cin>>n;
    int *T = new int[n];
    losuj(T,n);
    wypisz(T,n);
    cout << maksimum_rek(T,n) << endl;*/

    /*//zad 11
    int T[]={2,5,8,11,17,21};
    int n=sizeof(T)/sizeof(T[0]);
    for(int i=0;i<n;i++)
        cout<<T[i]<<" ";
    cout<<endl;
    int s;
    cout<<"szukana: ";
    cin>>s;
    cout << szukaj(T,0,n,s);*/
    return 0;
}