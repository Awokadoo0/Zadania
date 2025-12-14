#include <string>
#include <fstream>
#include <par.h>

struct parametry{
    std::string plik_wejsciowy;
    std::string plik_wyjsciowy;
};

parametry wykonaj_parametry(int argc, char** argv){
    parametry p;

    for (int i = 1; i<argc;++i)
    {
        std::string arg = argv[i];
        if (arg == "-i" && i+1<argc){
            p.plik_wejsciowy = argv[++i];

        }
        else if (arg == "-o" && i +1 <argc){
            p.plik_wyjsciowy = argv[++i];
        }
        else if (arg == "-k"&& i+1<argc){ // -> od tego dodane
            p.plik_wejsciowy = argv[i++];
        }
        else if (arg == "-d" && i+1 <argc){
            p.plik_wyjsciowy = argv[i++];  //->koniec dodanego
        }
        {
            /* code */
        }
        
    }
    return p;
}
