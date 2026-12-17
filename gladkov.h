#ifndef GLADKOV_H
#define GLADKOV_H

// Перевод рублей в иностранную валюту
inline double toForeign(double rub, double rate) {
    return rub / rate;
}

// Перевод иностранной валюты в рубли
inline double toRub(double amount, double rate) {
    return amount * rate;
}

#endif