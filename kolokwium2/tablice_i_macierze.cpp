#include <iostream>
#include <iomanip>

using namespace std;

//macierze dynamiczne
int ** alokuj (int n, int m){
    int ** T = new int *[n];
    for (int i=0; i<n;i++)
        T[i]=new int[m];
    return T;
}
void wczytaj (int **T, int n, int m){
    for (int w=0;w<n;w++){
        for (int k=0; k<m; k++){
            cin >> T[w][k];
        }
    }
}
void wypisz(int **T, int n, int m){
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout << T[i][j] << ' ';
        }
        cout << endl;
    }
}
void zwolnij (int **T, int n){
    for (int i=0;i<n;i++)
        delete [] T[i];
    delete []T;
}

//zad 18
void suma_wierszy (int **T,int n, int m){
    for (int i=0; i<n; i++){
        cout << "suma wiersza " << i << ": ";
        int suma=0;
        for (int j=0; j<m; j++){
            suma+=T[i][j];
        }
        cout << suma << endl;
    }
}
//19 
void maks_kolumn (int **T,int n, int m){
    cout << "maksima kolumn: ";
    for(int i=0;i<m;i++){
        int maks = T[0][i];
        for(int j=1;j<n;j++){
            if (T[j][i]>maks)
                maks = T[j][i];
        }
        cout << maks << " ";
    }
}

//20
void podmiana (int **T, int n, int m){
    for (int i=0; i<m; i++){
        int k=n-1;
        for (int j=0; j<k;){
            int kopia = T[j][i];
            T[j][i]=T[k][i];
            T[k][i] = kopia;
            j++;
            k--;
        }
    }
}
//21 
void obrot (int **T, int **D, int n, int m){
    int h=n-1;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            D[j][h-i]=T[i][j];
        }
    }
}


int main(){
   
    int n,m;
    cout << "podaj l. wierszy: ";
    cin >> n;
    cout << "podaj l. kolumn: ";
    cin >> m;
    int **T = alokuj (n,m);
    wczytaj(T, n,m);
    cout << endl;
    //wypisz(T,n,m);
    //18
    //suma_wierszy(T,n,m);
    // 19
    //maks_kolumn(T,n,m);
    /*//20
    cout << "przed: "<<endl;
    wypisz(T,n,m);
    podmiana(T,n,m);
    cout << "po:" << endl;
    wypisz(T,n,m);*/

    /*//21
    int ** D = alokuj (m,n);
    obrot(T, D, n, m);
    cout << "po obrocie:"<<endl;
    wypisz(D,m,n);
    zwolnij (T,n);
    zwolnij (D,m);*/

    

    return 0;
}