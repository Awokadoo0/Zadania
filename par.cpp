#include "par.h"

Parametry wykonaj_parametry(int argc, char** argv)
{
    Parametry p{};

    for (int i = 1; i < argc; ++i)
    {
        std::string arg = argv[i];
        if (arg == "-i" && i + 1 < argc)
        {
            p.plik_wejsciowy = argv[++i];
        }
        else if (arg == "-o" && i + 1 < argc)
        {
            p.plik_wyjsciowy = argv[++i];
        }
        else if (arg == "-k" && i + 1 < argc)
        {
            p.k = std::stoi(argv[++i]);
        }
        else if (arg == "-d" && i + 1 < argc)
        {
            p.d = std::stoi(argv[++i]);
        }
    }

    return p;
}
