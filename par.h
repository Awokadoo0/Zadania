#pragma once
#include <string>

struct Parametry {
    std::string plik_wejsciowy;
    std::string plik_wyjsciowy;
    int k{-1};
    int d{-1};
};

Parametry wykonaj_parametry(int argc, char** argv);
