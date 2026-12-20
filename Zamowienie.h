#pragma once
#include "template.h"

class Zamowienie {
private:
	int numer;
	DateTime dataZlozenia;
	DateTime terminDostawy;
	StatusZamowienia status;

public:
	Decimal obliczSume();
	bool wybierzTermin(DateTime t);
	bool potwierdz();
	void oznaczJakoOplacone();
};