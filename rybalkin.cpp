#include "rybalkin.h"
#include <cmath>

double pyramidVolume(double a, double h) {
    return (a * a * h) / 3.0;
}

double pyramidApothem(double a, double h) {
    return sqrt(h * h + (a / 2.0) * (a / 2.0));
}
