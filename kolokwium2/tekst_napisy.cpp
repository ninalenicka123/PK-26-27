#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int liczbaslow(string tekst){
    int liczba=1;
    for(int i=0;i<tekst.length();i++){
        if(tekst[i]==' ')
            liczba++;
    }
    return liczba;
}
string obroc_slowo (string slowo){
    int p=0, k=slowo.length()-1;
    while(p<k){
        char pom = slowo[p];
        slowo[p]=slowo[k];
        slowo[k]= pom;
        p++;
        k--;
    }
    return slowo;
}

string obroc (string tekst){
    string slowo, wynik;
    for (int i=0;i<tekst.length();i++){
        if(tekst[i]!=' ')
            slowo+=tekst[i];
        else{
            wynik+=obroc_slowo(slowo);
            wynik+=" ";
            slowo="";
        }
    }
    wynik+=obroc_slowo(slowo);
    return wynik;
            
}
void zawartosc(string tekst, int *m, int *w, int *c, int *s){
    for(int i=0;i<tekst.length();i++){
        if(islower(tekst[i]))
            (*m)++;
        if(isupper(tekst[i]))
            (*w)++;
        if(isdigit(tekst[i]))
            (*c)++;
        if(tekst[i]==' ')
            (*s)++; 
}}
void utf (char *tekst, int n){
    for(int i=0;i<n;){
        unsigned char c = (unsigned char) tekst[i];
        if(c<128)
            i++;
        else{
            if((unsigned char)tekst[i]==0xC5 && (unsigned char)tekst[i+1]==0x82)
                tekst[i+1]=0x81;
            if((unsigned char)tekst[i]==0xC4 && (unsigned char)tekst[i+1]==0x85)
                tekst[i+1]=0x84;
            if((unsigned char)tekst[i]==0xC4 && (unsigned char)tekst[i+1]==0x87)
                tekst[i+1]=0x86;
            i+=2;
        
        }
    }
}


int main(){

    //string tekst;
    //getline(cin, tekst);
    //cout << liczbaslow(tekst);
    //cout << obroc(tekst);
    /*int m=0, w=0, c=0, s=0;
    zawartosc(tekst, &m, &w, &c, &s);
    cout << "male: " << m << endl;
    cout << "wielkie: " << w << endl;
    cout << "cyfry: " << c << endl;
    cout << "spacje: " << s << endl;*/

    //28
    char tekst[1000];

    return 0;
}