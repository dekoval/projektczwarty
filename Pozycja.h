
#pragma once
#include "template.h"
#include "Skladniki.h"
class Pozycja {
private:
	int liczba;
	Decimal cenaJednostokowa;
public:
	bool zrezygnujZeSkladnika(Skladniki s);
	Decimal obliczCene();
};

