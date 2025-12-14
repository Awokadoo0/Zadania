#include <iostream>
#include <vector>
#include <string>
#include <wej.h>
#include <wyj.h>
#include <par.h>

//wczytywanie plikow
std::vector<std::string> dane_z_pliku(const std::string& plik);                             // <-wej.cpp
void zapisz_dane_do_pliku(const std::string& plik2,const std::vector<std::string>& dane);   // <-wyj.cpp
std::vector<std::string> dodaj_numery_linii(const std::vector<std::string>& dane);          // <-chan.cpp
struct parametry {
    std::string plik_wejsciowy;
    std::string plik_wyjsciowy;
};                                                                                          // <-par.cpp
parametry wykonaj_parametry(int argc, char** argv);

int main(int argc, char** argv)
{
    parametry par = wykonaj_parametry(argc, argv);

    if (par.plik_wejsciowy.empty() || par.plik_wyjsciowy.empty())
    {
        std::cout << "uzycie: " << argv[0]  << " -i plik_wejsciowy -o plik_wyjsciowy\n";
        return 1;
    }

    
    std::vector<std::string> dane = dane_z_pliku(par.plik_wejsciowy);   // wczytanie z pliku podanego po -i

    std::vector<std::string> dane_po_przetworzeniu = dodaj_numery_linii(dane);

    zapisz_dane_do_pliku(par.plik_wyjsciowy, dane_po_przetworzeniu);                     // zapis do pliku podanego po -o

    return 0;
}
//zmiana wywolywania funkcji 
//interpretacja funkcji 
//dodanie parametrow
