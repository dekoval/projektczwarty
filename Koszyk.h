#pragma once
#include "template.h"
#include "ZestawDIY.h"
#include "Pozycja.h"
class Koszyk {
private:
	DateTime dataModyfikacji;
public:
	void dodajPozycje(ZestawDIY z, int ile);
	void usunPozycje(Pozycja p);
	Decimal obliczSume();
	void oproznij();
};