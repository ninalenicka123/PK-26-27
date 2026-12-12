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
        cout << "Imię: ";
        cin >> nowa_os ->imie;
        cout << "Nazwisko: ";
        cin>> nowa_os ->nazw;
        cout << "Waga: ";
        cin>> nowa_os ->waga;
        cout << "Data urodzenia: ";
        cin>> nowa_os->datur;
        int wiek = 2023 - stoi(nowa_os->datur.substr(0,4));
        nowa_os->wiek = wiek;
    }
    else
        cout << "Brak wolnych miejsc w tablicy";

    //przejdz przez cala tablice w pierwszym miejscu gdzie znajdziesz nullptr utworz nowy obiekt
    // osoba*=nowa_os = new osoba;
    // do nowego obiektu wczytaj dane do pol imie nazwizko itd;
    // np cin>>nowa_os -> imie
}

void usun (Osoba* T[], int indeks){ // elem
    if(indeks<0 || indeks>=10)
        cout << "Indeks poza zakresem tablicy " <<endl;
    else if (T[indeks] == nullptr)
        cout << "Brak osoby pod wskazanym indeksem" << endl;
    else{
        delete T[indeks];
        T[indeks]=nullptr;}
    
    // czu element rozny od nullptr?
    // jak tak delete tab[ind];
    // musisz wpisac ponownie nullptr
}

void wypisz (Osoba* T[]){ // cala tab
    for (int i=0;i<ILE_OSOB;i++){
        cout << "[" << i << "] ";
        if (T[i]!= nullptr)
            cout << T[i]->imie << " "<< T[i]->nazw << ", "<< T[i] ->waga << " kg, "<< T[i] ->wiek << " lat, ur. "<< T[i] ->datur << endl;
        else 
            cout<<"Wolne" << endl;
    }
}

int main(){

    Osoba *T [ILE_OSOB];
    for(int i=0; i<ILE_OSOB; i++){
        T[i]=nullptr;
    }
    int n;
    cout <<"1. Dodaj "<<endl;
    cout <<"2. Usuń "<<endl;
    cout <<"3. Wypisz "<<endl;
    cout <<"0. Zakończ "<<endl;
    do {
    
    cout << "Wybór: ";
    cin >>n;
    
    switch (n){
        case 1: 
            dodaj(T);
            break;
        case 2:
            {int indeks;
            cout << "Podaj indeks: ";
            cin >> indeks;
            usun(T, indeks);
            break;}
        case 3: 
            wypisz(T);
            break;
        case 0: break;
        default: cout << "Nieprawidłowy wybór" << endl;
    }
    }
    while(n!=0);
    for(int i=0;i<ILE_OSOB;i++){
        delete T[i];
        T[i]=nullptr;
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