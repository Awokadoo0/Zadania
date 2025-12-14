#include "par.h"
#include "wej.h"
#include "wyj.h"

#include <iostream>
#include <vector>

int main(int argc, char** argv)
{
    Parametry par = wykonaj_parametry(argc, argv);

    if (par.plik_wejsciowy.empty() || par.plik_wyjsciowy.empty() || par.k <= 0 || par.d <= 0)
    {
        std::cout << "Uzycie: " << argv[0]
                  << " -i plik_wejsciowy -o plik_wyjsciowy -k liczba_klastrow -d liczba_wymiarow\n";
        return 1;
    }

    std::vector<Punkt> dane = dane_z_pliku(par.plik_wejsciowy, par.d);

    zapisz_dane_do_pliku(par.plik_wyjsciowy, dane);

    return 0;
}
