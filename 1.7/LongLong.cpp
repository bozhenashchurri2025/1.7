#include "LongLong.h"
#include <iostream>
#include <sstream>

using namespace std;

long LongLong::GetHigh() const { return high; }
unsigned long LongLong::GetLow() const { return low; }

bool LongLong::SetHigh(long h) {
    high = h;
    return true; // Тут немає жорстких обмежень
}

bool LongLong::SetLow(unsigned long l) {
    low = l;
    return true;
}

bool LongLong::Init(long h, unsigned long l) {
    return SetHigh(h) && SetLow(l);
}

void LongLong::Read() {
    long h;
    unsigned long l;
    cout << "Введіть старшу частину (long): "; cin >> h;
    cout << "Введіть молодшу частину (unsigned long): "; cin >> l;
    Init(h, l);
}

void LongLong::Display() const {
    cout << toString() << endl;
}

string LongLong::toString() const {
    stringstream sout;
    sout << ToLL();
    return sout.str();
}

long long LongLong::ToLL() const {
    // Об'єднуємо дві 32-бітні частини в одне 64-бітне число
    return (static_cast<long long>(high) << 32) | (low & 0xFFFFFFFF);
}

LongLong LongLong::FromLL(long long val) {
    LongLong res;
    res.Init(val >> 32, val & 0xFFFFFFFF);
    return res;
}

LongLong LongLong::operator+(const LongLong& other) const { return FromLL(ToLL() + other.ToLL()); }
LongLong LongLong::operator-(const LongLong& other) const { return FromLL(ToLL() - other.ToLL()); }
LongLong LongLong::operator*(const LongLong& other) const { return FromLL(ToLL() * other.ToLL()); }
LongLong LongLong::operator/(const LongLong& other) const { return FromLL(ToLL() / other.ToLL()); }
LongLong LongLong::operator%(const LongLong& other) const { return FromLL(ToLL() % other.ToLL()); }

bool LongLong::operator==(const LongLong& other) const { return ToLL() == other.ToLL(); }
bool LongLong::operator!=(const LongLong& other) const { return ToLL() != other.ToLL(); }
bool LongLong::operator>(const LongLong& other) const { return ToLL() > other.ToLL(); }
bool LongLong::operator<(const LongLong& other) const { return ToLL() < other.ToLL(); }
bool LongLong::operator>=(const LongLong& other) const { return ToLL() >= other.ToLL(); }
bool LongLong::operator<=(const LongLong& other) const { return ToLL() <= other.ToLL(); }