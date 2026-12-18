#include "osoba.h"
#include <iostream>
#include <string>

using namespace std;

int main()
{
    Osoba os;
    wypelnij(&os);
    wypisz(&os);

    return 0;
}
/*Imię: Jan
Nazwisko: Kowalski
Data urodzenia: 1985.12.03
Data śmierci: 2015.02.02
Jan Kowalski - *1985.12.03 +2015.02.02*/