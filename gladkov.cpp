#include "gladkov.h"

// Перевод рублей в иностранную валюту
double toForeign(double rub, double rate) {
    return rub / rate;
}

// Перевод иностранной валюты в рубли
double toRub(double amount, double rate) {
    return amount * rate;
}