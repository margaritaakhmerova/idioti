#include "akhmerova.h"
#include <cmath>

namespace akhmerova {

    // Площадь треугольника по формуле Герона
    double heronArea(double a, double b, double c) {
        if (a <= 0 || b <= 0 || c <= 0 ||
            a + b <= c || a + c <= b || b + c <= a) {
            return -1;
        }

        double p = (a + b + c) / 2;

        return sqrt(p * (p - a) * (p - b) * (p - c));
    }

    // Периметр треугольника
    double trianglePerimeter(double a, double b, double c) {
        return a + b + c;
    }

}