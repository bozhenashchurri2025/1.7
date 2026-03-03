#include "Calculator.h"
#include <iostream>
#include <sstream>

using namespace std;

Fraction Calculator::GetOp1() const { return op1; }
Fraction Calculator::GetOp2() const { return op2; }

bool Calculator::SetOp1(Fraction val) { op1 = val; return true; }
bool Calculator::SetOp2(Fraction val) { op2 = val; return true; }

bool Calculator::Init(Fraction val1, Fraction val2) {
    return SetOp1(val1) && SetOp2(val2);
}

void Calculator::Read() {
    cout << "=== Введення першого операнда ===" << endl;
    op1.Read();
    cout << "=== Введення другого операнда ===" << endl;
    op2.Read();
}

void Calculator::Display() const {
    cout << toString() << endl;
}

string Calculator::toString() const {
    stringstream sout;
    sout << "[ Калькулятор: A = " << op1.toString() << " | B = " << op2.toString() << " ]";
    return sout.str();
}

Fraction Calculator::Add() const { return op1 + op2; }
Fraction Calculator::Sub() const { return op1 - op2; }
Fraction Calculator::Mul() const { return op1 * op2; }

bool Calculator::IsEqual() const { return op1 == op2; }
bool Calculator::IsGreater() const { return op1 > op2; }
bool Calculator::IsLess() const { return op1 < op2; }