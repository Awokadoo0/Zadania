#include "wyj.h"

#include <fstream>
#include <iostream>
#include <sstream>

void zapisz_dane_do_pliku(const std::string& plik,
                          const std::vector<Punkt>& dane)
{
    std::ofstream wyjscie(plik);

    if (!wyjscie.is_open())
    {
        std::cout << "Nie udalo sie otworzyc pliku wyjsciowego!\n";
        return;
    }

    for (const auto& punkt : dane)
    {
        wyjscie << "Linia " << punkt.numer_linii << ": ";
        for (size_t i = 0; i < punkt.wsp.size(); ++i)
        {
            if (i > 0)
            {
                wyjscie << ' ';
            }
            wyjscie << punkt.wsp[i];
        }
        wyjscie << " | klaster: " << punkt.klaster << "\n";
    }
}
