#include "wej.h"

#include <fstream>
#include <iostream>

std::vector<Punkt> dane_z_pliku(const std::string& nazwa_pliku, int d)
{
    std::ifstream plik(nazwa_pliku);
    std::vector<Punkt> wynik;

    if (!plik.is_open())
    {
        std::cout << "Nie udalo sie otworzyc pliku!\n";
        return wynik;
    }

    std::cout << "Plik otwarto poprawnie\n";

    int nr_linii = 0;

    while (true)
    {
        Punkt p;
        p.numer_linii = ++nr_linii;
        p.klaster = -1;

        double wartosc;

        for (int i = 0; i < d; ++i)
        {
            if (!(plik >> wartosc))
            {
                return wynik;
            }
            p.wsp.push_back(wartosc);
        }

        wynik.push_back(p);
    }

    return wynik;
}
