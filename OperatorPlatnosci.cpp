#include "OperatorPlatnosci.h"
#include <iostream>

StatusPlatnosci OperatorPlatnosci::przetworzPlatnosc(Decimal, MetodaPlatnosci) {
    std::cout << "[OperatorPlatnosci::przetworzPlatnosc]\n";
    return StatusPlatnosci::ZAAKCEPTOWANA;
}
