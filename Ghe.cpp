#include "Ghe.h"
using namespace std;

Ghe::Ghe(int h, int c) {
    hang = h;
    cot = c;
    daDat = 0;
}

string Ghe::tenGhe() const {
    string s;
    s += (char)('1' + hang);
    s += (char)('A' + cot);
    return s;
}
