#include <iostream>
#include <string>
using namespace std;

const char* setki(int liczba) {
    static const char* setki[] = { "", "sto", "dwieście", "trzysta", "czterysta", "pięćset",
                                   "sześćset", "siedemset", "osiemset", "dziewięćset" };
    return setki[liczba / 100]; 
}
const char* jednosci (int liczba){
    static const char* jednosci[] = {"", "jeden", "dwa", "trzy", "cztery", "pięć", "sześć", "siedem", "osiem", "dziewięć"};
    return jednosci[liczba%10];
}
const char* dziesiatki (int liczba){
    static const char* dziesiatki[] ={"dwadzieścia", "trzydzieści", "czterdzieści", "pięćdziesiąt", "sześćdziesiąt", "siedemdziesiąt", "osiemdziesiąt", "dziewięćdziesiąt"};
    return dziesiatki[(liczba/10)%10-2];
}
const char* nascie (int liczba){
    static const char* nascie[] = {"dziesięć", "jedenaście", "dwanaście", "trzynaście", "czternaście", "piętnaście", "szesnaście", "siedemnaście", "osiemnaście", "dziewiętnaście"};
    return nascie[liczba%10];
}

int main() {
    int liczba, s;
    string wynik;

    cout << "Podaj liczbe: ";
    cin >> liczba;
    if (liczba<0){
        wynik += "minus ";
        liczba = -liczba;
    }
    s = liczba/100;
    if(s>0){
        wynik +=setki(liczba);
        wynik += " ";}
    if((liczba/10)%10==1)
        wynik += nascie(liczba);
    else{
        if ((liczba/10)%10 >= 2) {
            wynik+= dziesiatki(liczba);
            wynik+= " ";}
        wynik+= jednosci(liczba);}
    cout<<endl;

    cout <<"Liczba: " <<wynik << endl;
    return 0;
}

    
