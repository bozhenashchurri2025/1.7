#pragma once
#include "LongLong.h"
#include <string>

class Fraction {
private:
    LongLong integerPart;   // Ціла частина
    double fractionalPart;  // Дробова частина (від 0.0 до < 1.0)

public:
    LongLong GetIntegerPart() const;
    double GetFractionalPart() const;
    
    bool SetIntegerPart(LongLong ip);
    bool SetFractionalPart(double fp); // Метод з валідацією
    
    bool Init(LongLong ip, double fp);
    void Read();
    void Display() const;
    std::string toString() const;

    Fraction operator+(const Fraction& other) const;
    Fraction operator-(const Fraction& other) const;
    Fraction operator*(const Fraction& other) const;

    bool operator==(const Fraction& other) const;
    bool operator!=(const Fraction& other) const;
    bool operator>(const Fraction& other) const;
    bool operator<(const Fraction& other) const;

    double ToDouble() const; 
    static Fraction FromDouble(double val);
};