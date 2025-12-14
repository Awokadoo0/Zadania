#pragma once

#include "punkt.h"

#include <string>
#include <vector>

void zapisz_dane_do_pliku(const std::string& plik,
                          const std::vector<Punkt>& dane);
