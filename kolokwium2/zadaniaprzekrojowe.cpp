#include <iostream>
#include <cmath>

using namespace std;

void wypelnij(int *T, int n){
    for(int i=0;i<n;i++)
        cin >> T[i];
}

void wypisz(int *T, int n){
    for(int i=0; i<n; i++)
        cout << T[i] << ' ';
    cout << endl;
}

int min(int *T, int n){
    int m = T[0];
    for(int i=0;i<n;i++){
        if(T[i]<m)
            m=T[i];
    }
    return m;
}

int maks(int *T, int n){
    int m = T[0];
    for(int i=0;i<n;i++){
        if(T[i]>m)
            m=T[i];
    }
    return m;
}

int suma(int *T, int n){
    int sum=0;
    for(int i=0; i<n; i++){
        sum+=T[i];
    }
    return sum;
}

int pierw (int *T, int n){
    int l=0; 
    for (int i=0;i<n;i++){
        int dziel=0;
        if(T[i]>1){
            for(int j=1;j<=sqrt(T[i]);j++){
                if(T[i]%j==0)
                    dziel++;
            }}
        if(dziel==1)
            l++;
    }
    return l;
}
int maks_rek (int *T, int n){
    if(n==1)
        return T[0];
    if (T[n-1]>maks_rek(T,n-1))
        return T[n-1];
    return maks_rek(T,n-1);
}
int suma_rek(int *p, int k){
    if (k==1)
        return *p;
    return *(p+k-1) + suma_rek(p,k-1);
}
//43
void wypisz_od_konca(int *T,int n){
    if(n<=0)
        return;
    if(n==1)
        cout << T[0]<< ' ';
    else{
        cout<<T[n-1]<<' ';
        wypisz_od_konca(T,n-1);}
}
//44
int **alokuj (int n,int m){
    int **T=new int * [n];
    for(int i=0;i<n;i++)
        T[i]=new int[m];
    return T;
}
void wypelnjdyn(int **T, int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin >> T[i][j];
        }
    }
}
void wypiszdyn(int **T, int n, int m){
    cout << endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << T[i][j] <<' ';
        }
        cout <<endl;
    }
}
int suma_przekatnej1(int **T, int n){
    int suma=0;
    for (int i=0;i<n;i++){
        /*for(int j=0;j<n;j++){
            if(i==j)
                suma+=T[i][j];
        }*/
       suma+=T[i][i];
    }
    return suma;

}
int sumaprzekatnej2 (int **T, int n){
    int suma=0;
    for(int i=0;i<n;i++){
        suma+=T[i][n-1-i];
    }
    return suma;
}

int main(){

    /*int n;
    cout<<"N: ";
    cin >> n;
    int *T=new int [n];
    wypelnij (T,n);*/
    //41
    /*cout << min(T,n)<<endl;
    cout <<maks(T,n)<<endl;
    cout<<suma(T,n)<<endl;
    cout <<pierw(T,n)<<endl;
    cout << maks_rek(T,n)<<endl;*/

    //42
    /*int p, k;
    cout  << "podaj liczbe kolejnych el: ";
    cin >> k;
    cout << "podaj poczatek: ";
    cin >> p;*/
    //cout << suma_rek(T+p, k);
    //wypisz_od_konca(T,n);
    //delete []T;

    int n,m;
    cout<<"n: ";
    cin >>n;
    cout << "m: ";
    cin>>m;
    int **T = alokuj(n,m);
    wypelnjdyn(T,n,m);
    wypiszdyn(T,n,m);
    cout << suma_przekatnej1 (T,n) << endl;
    cout << sumaprzekatnej2 (T,n) << endl;

    return 0;
}