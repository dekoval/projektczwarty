#pragma once
#include "template.h"

class Skladniki {
private:
	std::string nazwa;
	double ilosc;
	std::string jednostka;
	bool opcjonalny;
	Decimal cenaDodatku;
public:
	bool czyOpcjonalny();
};