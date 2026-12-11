#include <iostream>
#include <limits>
#include <cmath>

using namespace std;

unsigned short int pal_sshort (){
    unsigned short int x = numeric_limits<unsigned short>::max();
    int cyfr=0;
    unsigned short int kopia = x, potega=1;
    
    while(kopia>0){
        kopia/=10;
        cyfr++;
    }
    for(int i=0;i<cyfr/2;i++)
        potega*=10;
    unsigned short int polowa = x/potega;
    while (true){
    unsigned int short odwrotnosc =0, obracamy=polowa;
    if(cyfr%2!=0)
        obracamy/=10;
    while (obracamy>0){
        unsigned short int k = obracamy%10;
        odwrotnosc = odwrotnosc *10 + k;
        obracamy/=10;
    }
    unsigned short int palindrom = polowa * potega + odwrotnosc;
    if(palindrom <= x)
        return palindrom;
    polowa--;
    if (polowa < potega) {
        potega /= 10;
        cyfr--;
        if (cyfr == 0)
            return 0;
        if (cyfr > 0) 
            polowa = x / potega;
    }
    }
}


int main()
{
    cout << "signed short int (rozmiar " << sizeof(unsigned short int) << " B) " << "maksymalny palindrom: " << pal_sshort() << endl;
    /*cout << "unsigned short int (rozmiar " << sizeof(unsigned short int) << " B) " << "maksymalny palindrom: " << endl;
    cout << "unsigned int (rozmiar " << sizeof(unsigned int) << " B) " << "maksymalny palindrom: " << endl;
    cout << "signed long int (rozmiar " << sizeof(signed long int) << " B) " << "maksymalny palindrom: " << endl;
    cout << "unsigned long int (rozmiar " << sizeof(unsigned long int) << " B) " << "maksymalny palindrom: " << endl;
    cout << "signed long long int (rozmiar " << sizeof(signed long long int) << " B) " << "maksymalny palindrom: " << endl;
    cout << "unsigned long long int (rozmiar " << sizeof(unsigned long long int) << " B) " << "maksymalny palindrom: " << endl;
    */
}