#pragma once
#include <string>

struct Parametry {
    std::string plik_wejsciowy;
    std::string plik_wyjsciowy;
    int k;
    int d;
};

Parametry wykonaj_parametry(int argc, char** argv);
