#include <vector>
#include <string>
#include <fstream>
#include <iostream>

struct Punkt {
    std::vector<double> wsp;  // współrzędne
    int numer_linii;          // numer wiersza
    int klaster;              // na razie -1
};

std::vector<Punkt> dane_z_pliku(const std::string& nazwa_pliku, int d)
{
    std::ifstream plik(nazwa_pliku);
    std::vector<Punkt> wynik;

    if (!plik.is_open()) {
        std::cout << "Nie udalo sie otworzyc pliku!\n";
        return wynik;
    }

    std::cout << "Plik otwarto poprawnie\n";

    int nr_linii = 0;

    while (true) {

        Punkt p;
        p.numer_linii = ++nr_linii;
        p.klaster = -1;

        double x;

        // próbujemy wczytać D liczb
        for (int i = 0; i < d; i++) {
            if (!(plik >> x)) {
                // koniec pliku lub błąd → przerwij pętlę
                return wynik;
            }
            p.wsp.push_back(x);
        }

        // udało się wczytać cały wiersz → dodajemy punkt
        wynik.push_back(p);
    }

    return wynik;
}
