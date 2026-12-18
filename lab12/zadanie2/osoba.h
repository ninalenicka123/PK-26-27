#ifndef OSOBA_H
#define OSOBA_H

#include "data.h"
#include <iostream>
#include <string>
using namespace std;

struct Osoba {
    string imie;
    string nazwisko;
    Data data_ur;
    Data data_sm;
};

void wypisz(const Osoba *osoba);
void wypelnij(Osoba *osoba);

#endif //PROGKOMP_OSOBA_H
