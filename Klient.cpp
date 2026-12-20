#include "Klient.h"
#include <iostream>

void Klient::dodajAdres(AdresDostawy) {
    std::cout << "[Klient::dodajAdres]\n";
}

Zamowienie Klient::zlozZamowienie(AdresDostawy, DateTime&) {
    std::cout << "[Klient::zlozZamowienie]\n";
    return Zamowienie();
}
