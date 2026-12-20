#include "Zamowienie.h"
#include <iostream>

Decimal Zamowienie::obliczSume() {
    std::cout << "[Zamowienie::obliczSume]\n";
    return 0.0;
}

bool Zamowienie::wybierzTermin(DateTime) {
    std::cout << "[Zamowienie::wybierzTermin]\n";
    return true;
}

bool Zamowienie::potwierdz() {
    std::cout << "[Zamowienie::potwierdz]\n";
    return true;
}

void Zamowienie::oznaczJakoOplacone() {
    std::cout << "[Zamowienie::oznaczJakoOplacone]\n";
}
