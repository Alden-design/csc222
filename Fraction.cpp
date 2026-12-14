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

Fraction::Fraction(const string& text) {
    string::size_type slash = text.find('/');
    numerator = stoi(text.substr(0, slash));

    if (slash == string::npos) {
        denominator = 1;
    } else {
        denominator = stoi(text.substr(slash + 1));
    }
}

string Fraction::to_string() const {
    return std::to_string(numerator) + "/" + std::to_string(denominator);
}

