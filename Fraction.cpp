#include "Fraction.h"
#include <cstdlib>
#include <stdexcept>
using namespace std;

Fraction::Fraction() {
    numerator = 0;
    denominator = 1;
}

Fraction::Fraction(int num, int den) {
    numerator = num;
    denominator = den;
}

