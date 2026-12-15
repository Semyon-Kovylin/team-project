#include "kovylin.h"
#include <cmath>
double trapezoidArea(double a, double b, double h) {
	return (a + b) * (h / 2);
}
double trapezoidMidline(double a, double b) {
	return (a + b) / 2;
}