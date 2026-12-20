#pragma once
#include "template.h"
#include <vector>
#include "Skladniki.h"
class ZestawDIY {
private:
	int id;
	std::string nazwaPotrawy;
	std::string kategoria;
	std::string wariant;
	int liczbaPorcji;
	Decimal cena;
	bool dostepny;
public:
	bool czyDostepny();
	std::vector<Skladniki> pobierzSkladniki() const;
	ZestawDIY zaproponujInnyWariant();

};