#include "osoba.h"
#include <string>
#include <iostream>
#include <iomanip>

using namespace std;

void wypisz(const Osoba *osoba)
{
    cout << osoba -> imie << " ";
    cout << osoba -> nazwisko << " - *";
    cout << osoba -> data_ur.rok << "." << setfill('0') << setw(2) << osoba -> data_ur.miesiac << "." << setfill('0') << setw(2) << osoba -> data_ur.dzien << " +";
    cout << osoba -> data_sm.rok << "." << setfill('0') << setw(2) << osoba -> data_sm.miesiac << "." << setfill('0') << setw(2) << osoba -> data_sm.dzien << endl;

    //Jan Kowalski - *1985.12.03 +2015.02.02
}

void wypelnij(Osoba *osoba)
{
    char t;
    cout << "Imię: ";
    cin >> osoba -> imie;
    cout << "Nazwisko: ";
    cin >> osoba -> nazwisko;
    cout << "Data urodzenia: ";
    cin >> osoba -> data_ur.rok >> t >> osoba -> data_ur.miesiac >> t >> osoba->data_ur.dzien;
    cout << "Data śmierci: ";
    cin >> osoba -> data_sm.rok >> t >> osoba -> data_sm.miesiac >> t >> osoba->data_sm.dzien;
}