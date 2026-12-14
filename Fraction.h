#include <string>
using namespace std;

int gcd(int a, int b);

class Fraction {
public:
    int numerator;
    int denominator;

    Fraction();
    Fraction(int num, int den);
    Fraction(const string& text);
    string to_string() const;

private:
    void reduce();
};
