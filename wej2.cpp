#include <sstream> // potrzebne do istringstream

std::vector<Punkt> dane_z_pliku(const std::string& plik)
{
    std::vector<Punkt> dane;

    std::ifstream nazwa_pliku(plik);
    if (!nazwa_pliku.is_open())
    {
        std::cout << "plik nie otworzyl sie!!!\n";
        return dane;
    }

    std::cout << "plik otworzyl sie poprawnie \n";

    std::string linia;
    int nr_linii = 0;

    while (std::getline(nazwa_pliku, linia))
    {
        nr_linii++;       // numer wiersza

        std::istringstream iss(linia);  // ← STRUMIEŃ z linii !!!

        Punkt p;
        p.numer_linii = nr_linii;
        p.klaster = -1;

        double wart;
        while (iss >> wart)             // ← to czyta double PROSTO I CZYSTO
        {
            p.wsp.push_back(wart);
        }

        dane.push_back(p);
    }

    return dane;
}
