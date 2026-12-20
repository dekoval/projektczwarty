#include "ZestawDIY.h"
#include <iostream>

bool ZestawDIY::czyDostepny() {
    std::cout << "[ZestawDIY::czyDostepny]\n";
    return true;
}

std::vector<Skladniki> ZestawDIY::pobierzSkladniki() const {
    std::cout << "[ZestawDIY::pobierzSkladniki]\n";
    return {};
}

ZestawDIY ZestawDIY::zaproponujInnyWariant() {
    std::cout << "[ZestawDIY::zaproponujInnyWariant]\n";
    return ZestawDIY();
}
