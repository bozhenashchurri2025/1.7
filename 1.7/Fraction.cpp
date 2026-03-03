#include "Fraction.h"
#include <iostream>
#include <sstream>
#include <cmath>

using namespace std;

LongLong Fraction::GetIntegerPart() const { return integerPart; }
double Fraction::GetFractionalPart() const { return fractionalPart; }

bool Fraction::SetIntegerPart(LongLong ip) {
    integerPart = ip;
    return true;
}

bool Fraction::SetFractionalPart(double fp) {
    // Валідація: дробова частина повинна бути додатним дробовим числом < 1
    if (fp >= 0.0 && fp < 1.0) {
        fractionalPart = fp;
        return true;
    }
    fractionalPart = 0.0;
    return false;
}

bool Fraction::Init(LongLong ip, double fp) {
    return SetIntegerPart(ip) && SetFractionalPart(fp);
}

void Fraction::Read() {
    cout << "--- Введення дробового числа ---" << endl;
    LongLong ip;
    ip.Read();
    
    double fp;
    do {
        cout << "Введіть дробову частину (наприклад, 0.25): ";
        cin >> fp;
    } while (!SetFractionalPart(fp)); // Перевірка не дозволить обійти валідацію
    
    SetIntegerPart(ip);
}

void Fraction::Display() const { cout << toString() << endl; }

string Fraction::toString() const {
    stringstream sout;
    sout << ToDouble();
    return sout.str();
}

double Fraction::ToDouble() const {
    // Якщо ціла частина від'ємна, дробову треба віднімати математично, 
    // але для збереження простоти логіки додаємо, оскільки floor() обробляє це нижче
    double intVal = static_cast<double>(integerPart.ToLL());
    if (intVal < 0) return intVal - fractionalPart;
    return intVal + fractionalPart;
}

Fraction Fraction::FromDouble(double val) {
    Fraction res;
    long long ip = std::trunc(val); // trunc залишає цілу частину ближче до 0
    double fp = std::abs(val - ip); // дробова частина завжди додатна
    res.Init(LongLong::FromLL(ip), fp);
    return res;
}

Fraction Fraction::operator+(const Fraction& other) const { return FromDouble(ToDouble() + other.ToDouble()); }
Fraction Fraction::operator-(const Fraction& other) const { return FromDouble(ToDouble() - other.ToDouble()); }
Fraction Fraction::operator*(const Fraction& other) const { return FromDouble(ToDouble() * other.ToDouble()); }

bool Fraction::operator==(const Fraction& other) const { return ToDouble() == other.ToDouble(); }
bool Fraction::operator!=(const Fraction& other) const { return ToDouble() != other.ToDouble(); }
bool Fraction::operator>(const Fraction& other) const { return ToDouble() > other.ToDouble(); }
bool Fraction::operator<(const Fraction& other) const { return ToDouble() < other.ToDouble(); }