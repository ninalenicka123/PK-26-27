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

    cout << odleglosc(&T[0],&T[1]);

    return 0;
    //zwolnij pamiec
}