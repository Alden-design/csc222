#include <string>
using namespace std;

class Fraction {
public:
    int numerator;
    int denominator;

    Fraction();
    Fraction(int num, int den);
    Fraction(const string& text);
    string to_string() const;
};
