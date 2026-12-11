#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>

using namespace std;

const int ILE_OSOB = 10;

struct Osoba {
    string imie;
    string nazw;
    int wiek;
    float waga;
    string datur;  // usuwanie czesci stringa substring, utnij 4 znaki
};
// stoi - string to intiger

void dodaj(Osoba *T[]){
    int wolne=-1;
    for(int i=0; i<ILE_OSOB; i++){
        if(T[i]==nullptr){
            wolne = i;
            break;
        }
    }
    if(wolne!=-1){
        Osoba* nowa_os = new Osoba;
        T[wolne]= nowa_os;
        cin >> nowa_os ->imie >> nowa_os ->nazw >> nowa_os ->wiek >> nowa_os ->waga >> nowa_os->datur;
    }
    else
        cout << "Brak wolnych miejsc w tablicy";

    //przejdz przez cala tablice w pierwszym miejscu gdzie znajdziesz nullptr utworz nowy obiekt
    // osoba*=nowa_os = new osoba;
    // do nowego obiektu wczytaj dane do pol imie nazwizko itd;
    // np cin>>nowa_os -> imie
}

void usun (Osoba* T[], int indeks){ // elem
    // czu element rozny od nullptr?
    // jak tak delete tab[ind];
    // musisz wpisac ponownie nullptr
}

void wypisz (Osoba* T[]){ // cala tab
    //obsluga cout
}

int main(){

    Osoba *T [ILE_OSOB];
    cout <<"1. Dodaj "<<endl;
    cout <<"2. Usuń "<<endl;
    cout <<"3. Wypisz "<<endl;
    cout <<"0. Zakończ "<<endl;
    int n;
    cout << "Wybór: ";
    cin >>n;
    for(int i=0; i<ILE_OSOB; i++){
        T[i]=nullptr;
    }
    switch (n){
        case 1: 
            dodaj(T);
            break;
        case 2:
            int indeks;
            cout << "Podaj indeks: ";
            cin >> indeks;
            usun(T, indeks);
            break;
        case 3: 
            wypisz(T);
            break;
        case 4: 
            return 0;

    }





    return 0;
}
/*
    Dodaj - tworzy nową osobę w pierwszym wolnym miejscu tablicy,
    Usuń - usuwa wybraną osobę z tablicy pod zadanym indeskem,
    Wypisz - wypisuje zawartość bazy osób.

Program wyświetla komunikaty:

    Indeks poza zakresem tablicy
    Brak osoby pod wskazanym indeksem
    Brak wolnych miejsc w tablicy
    Nieprawidłowy wybór

Wiek osoby obliczany jest rocznikowo względem roku 2023, bez brania pod uwagę miesiąca i dnia urodzenia. Przykładowo dla osób urodzonych np. w 2000 r. wiek jest obliczony 23 lata, a dla osób urodzonych w 1995, wiek wynosi 28.

*/