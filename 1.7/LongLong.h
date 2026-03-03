#pragma once
#include <string>

class LongLong {
private:
    long high;             // старша частина
    unsigned long low;     // молодша частина

public:
    long GetHigh() const;
    unsigned long GetLow() const;
    
    bool SetHigh(long h);
    bool SetLow(unsigned long l);
    
    bool Init(long h, unsigned long l);
    void Read();
    void Display() const;
    std::string toString() const;

    // Арифметичні операції
    LongLong operator+(const LongLong& other) const;
    LongLong operator-(const LongLong& other) const;
    LongLong operator*(const LongLong& other) const;
    LongLong operator/(const LongLong& other) const;
    LongLong operator%(const LongLong& other) const;

    // Операції порівняння
    bool operator==(const LongLong& other) const;
    bool operator!=(const LongLong& other) const;
    bool operator>(const LongLong& other) const;
    bool operator<(const LongLong& other) const;
    bool operator>=(const LongLong& other) const;
    bool operator<=(const LongLong& other) const;

    // Допоміжні методи для зручних обчислень
    long long ToLL() const; 
    static LongLong FromLL(long long val); 
};