#include <iostream>
#include <string>
#include <fstream>
#include <vector>

std::vector<std::string> dodaj_numery_linii(const std::vector<std::string>& dane)
{
    std::vector<std::string> wynik;
    wynik.reserve(dane.size());

    for (size_t i = 0; i < dane.size(); ++i)
    {
        std::string nowa_linia = std::to_string(i + 1) + ": " + dane[i];
        wynik.push_back(nowa_linia);
    }

    return wynik;
}
