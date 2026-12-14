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
    reduce();
}

Fraction::Fraction(const string& text) {
    string::size_type slash = text.find('/');
    numerator = stoi(text.substr(0, slash));

    if (slash == string::npos) {
        denominator = 1;
    } else {
        denominator = stoi(text.substr(slash + 1));
    }
    reduce();
}

string Fraction::to_string() const {
    if (denominator == 1) {
        return std::to_string(numerator);
    }
    return std::to_string(numerator) + "/" + std::to_string(denominator);
}

int gcd(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

void Fraction::reduce() {
    if (denominator == 0) {
        throw invalid_argument("Denominator cannot be zero");
    }
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
    int divisor = gcd(numerator, denominator);
    numerator /= divisor;
    denominator /= divisor;
}

