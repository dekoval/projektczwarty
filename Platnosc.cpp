#include "Platnosc.h"
#include <iostream>

bool Platnosc::przetworz(OperatorPlatnosci) {
    std::cout << "[Platnosc::przetworz]\n";
    return true;
}

StatusPlatnosci Platnosc::pobierzStatus() {
    std::cout << "[Platnosc::pobierzStatus]\n";
    return StatusPlatnosci::OCZEKUJE;
}
