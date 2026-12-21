#include <iostream>
#include <chrono>
#include <vector>

#include "template.h"
#include "AdresDostawy.h"
#include "Skladniki.h"
#include "ZestawDIY.h"
#include "Pozycja.h"
#include "Koszyk.h"
#include "OperatorPlatnosci.h"
#include "Platnosc.h"
#include "Zamowienie.h"
#include "Klient.h"

int main() {
    AdresDostawy adres{};
    Skladniki skladnik{};
    ZestawDIY zestaw{};
    Pozycja pozycja{};
    Koszyk koszyk{};
    OperatorPlatnosci operatorPlatnosci{};
    Platnosc platnosc{};
    Zamowienie zamowienie{};
    Klient klient{};
    DateTime termin = std::chrono::system_clock::now();

    adres.czyKompletny();

    skladnik.czyOpcjonalny();

    zestaw.czyDostepny();
    std::vector<Skladniki> skladniki = zestaw.pobierzSkladniki();
    ZestawDIY inny = zestaw.zaproponujInnyWariant();

    pozycja.zrezygnujZeSkladnika(skladnik);
    pozycja.obliczCene();

    koszyk.dodajPozycje(zestaw, 2);
    koszyk.usunPozycje(pozycja);
    koszyk.obliczSume();
    koszyk.oproznij();

    klient.dodajAdres(adres);
    Zamowienie noweZamowienie = klient.zlozZamowienie(adres, termin);

    zamowienie.obliczSume();
    zamowienie.wybierzTermin(termin);
    zamowienie.potwierdz();
    zamowienie.oznaczJakoOplacone();

    operatorPlatnosci.przetworzPlatnosc(39.99, MetodaPlatnosci::BLIK);
    platnosc.przetworz(operatorPlatnosci);
    platnosc.pobierzStatus();

    std::cout << "Koniec programu.\n";
    return 0;
}
