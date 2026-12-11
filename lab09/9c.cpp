#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void wyszukajLinieZWyrazem(ifstream& file, string slowo) {

    string linia;
    file.clear();
    file.seekg(0);
    while(getline(file,linia)){
        for(int i=0;i<linia.length();i++);
    }

}


void wyszukajSlowaZLitera(ifstream& file) {
    char litera;
    string word;

    file.clear();          
    file.seekg(0);            
    while (file >> word) {                     
        if (word.find(litera) != string::npos) {
            cout << word << endl;
        }
    }
}

int main(int argc, char* argv[]) {

    if (argc < 3) {
        cerr << "Użycie: " << argv[0] << " <sciezka_do_pliku>\n";
        return 1; 
    }

    ifstream file(argv[1]);
   
     if (!file) {
        cerr << "Nie można otworzyć pliku: " << argv[1] << endl;
        return 1;
    }

    file.close();
    return 0;
}
