#pragma once
#include <string>
#include <vector>
#include <chrono> 

using DateTime = std::chrono::system_clock::time_point;
using Decimal = double;

enum class StatusZamowienia {
    NOWE,
    OPLACONE,
    W_DOSTAWIE,
    DOSTARCZONE
};

enum class StatusPlatnosci {
    OCZEKUJE,
    ZAAKCEPTOWANA,
    ODRZUCONA,
    WYMAGA_POTWIERDZENIA
};

enum class MetodaPlatnosci {
    KARTA,
    PRZELEW,
    BLIK
};

