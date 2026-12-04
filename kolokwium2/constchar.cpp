#include <iostream>

using namespace std;

const char* miesiac (int nr){
    
    static const char* miesiace [] = {"nieprawidłowy", "styczeń", "luty", "marzec","kwiecień","maj","czerwiec","lipiec","sierpień","wrzesień","październik","listopad","grudzień"};
    if(nr<1 || nr>12)
        return miesiace[0];
    return miesiace[nr];    
}

const char * ocena (int n){
    static const char *ocenka [] = {"","","dopuszczający","dostateczny","dobry","bardzo dobry"};
    return ocenka[n];
}
const char* dzien(int nr){
    static const char* dni[] ={"pon", "wt", "śr","czw","pt","sb","ndz"};
    return dni[(nr-1)%7];
}


int main(){
    int nr,k;
    cout << "podaj nr tyg: ";
    cin >> nr;
    cout << "podaj przesuniecie: ";
    cin >> k;
    cout << dzien (nr+k);
    return 0;
}