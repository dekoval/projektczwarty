#pragma once
#include <string>
class AdresDostawy {
private:
	std::string ulica;
	std::string numerDomu;
	std::string kodPocztowy;
	std::string miasto;

public:
	bool czyKompletny();
};