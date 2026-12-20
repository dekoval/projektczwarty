#pragma once
#include "AdresDostawy.h"
#include "Zamowienie.h"
#include "template.h"
#include <string>
#include <datetimeapi.h>
class Klient {
private:
	int id;
	std::string imie;
	std::string nazwisko;
	std::string email;
	std::string telefon;

public:
	void dodajAdres(AdresDostawy a);
	Zamowienie zlozZamowienie(AdresDostawy a, DateTime& termin);

};