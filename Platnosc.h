#pragma once
#include "template.h"
#include "OperatorPlatnosci.h"
class Platnosc {
private:
	int id;
	Decimal kwota;
	MetodaPlatnosci metoda;
	StatusPlatnosci status;
	DateTime dataOperacji;
public:
	bool przetworz(OperatorPlatnosci op);
	StatusPlatnosci pobierzStatus();
};