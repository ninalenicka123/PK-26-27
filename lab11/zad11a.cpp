#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>

using namespace std;

struct punkt{
    int x, y, z;
    char nazwa;
};

void wczytaj(punkt & p){// - która wczytuje współrzędne punktu
    cin >> p.nazwa >> p.x >> p.y >> p.z;
}

void wypisz(const punkt & p){// - która wypisuje współrzędne punktu
     cout << p.nazwa << " = [" << p.x << ", " << p.y << ", " << p.z << "]" << endl;
}

float odleglosc(const punkt * p1, const punkt * p2){ //- która oblicza odległość pomiędzy punktami p1 i p2.

    float x = p1->x - p2->x;
    float y = p1->y - p2->y;
    float z = p1->z - p2->z;
    

    return sqrt(pow(x,2)+pow(y,2)+pow(z,2));
} 


int main(){

    int n;
    cout << "N: ";
    cin >> n;
    punkt * T = new punkt [n];

    for(int i=0; i<n; i++){
        wczytaj (T[i]);
    }
    cout << "Punkty: " << endl;
    for(int i=0; i<n; i++){
        wypisz(T[i]);
    }
    cout << "Odległości: " << endl;
    cout << fixed << setprecision(3);
    for (int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            cout << T[i].nazwa << " - " << T[j].nazwa << ": "<< odleglosc(&T[i], &T[j]) << endl;
        }
    }

    return 0;
    delete []T;
    //zwolnij pamiec
}
