#include <iostream>
using namespace std;

struct Time {
    int hour, minute;
    double second;

    Time(int h, int m, double s) {
        cout << "Called Time(int, int, double)" << endl;
        hour = h;
        minute = m;
        second = s;
    }

    Time(int h, int m, int s) {
        cout << "Called Time(int, int, int)" << endl;
        hour = h;
        minute = m;
        second = s;
    }
};

int main() {
    Time current_time(9, 14, 3);
    Time exact_time(9, 14, 3.0);
    return 0;
}

