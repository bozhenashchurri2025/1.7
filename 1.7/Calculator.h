#pragma once
#include "Fraction.h"
#include <string>

class Calculator {
private:
    Fraction op1; // Перший операнд
    Fraction op2; // Другий операнд

public:
    Fraction GetOp1() const;
    Fraction GetOp2() const;
    
    bool SetOp1(Fraction val);
    bool SetOp2(Fraction val);
    
    bool Init(Fraction val1, Fraction val2);
    void Read();
    void Display() const;
    std::string toString() const;

    // Арифметичні операції
    Fraction Add() const;
    Fraction Sub() const;
    Fraction Mul() const;

    // Операції порівняння
    bool IsEqual() const;
    bool IsGreater() const;
    bool IsLess() const;
};