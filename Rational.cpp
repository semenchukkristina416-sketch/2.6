#include "Rational.h"

int Rational::counter = 0;
int Rational::Pair::counter = 0;

Rational::Pair::Pair() : first(0), second(0) { counter++; }
Rational::Pair::Pair(double f, double s) : first(f), second(s) { counter++; }
Rational::Pair::Pair(const Pair& p) : first(p.first), second(p.second) { counter++; }
Rational::Pair::~Pair() { counter--; }

Rational::Pair& Rational::Pair::operator=(const Pair& p) {
    first = p.first;
    second = p.second;
    return *this;
}

Rational::Pair::operator string() const {
    stringstream ss;
    ss << "(" << first << ", " << second << ")";
    return ss.str();
}

Rational::Pair& Rational::Pair::operator++() { ++first; ++second; return *this; }
Rational::Pair Rational::Pair::operator++(int) {
    Pair temp(*this);
    first++; second++;
    return temp;
}
Rational::Pair& Rational::Pair::operator--() { --first; --second; return *this; }
Rational::Pair Rational::Pair::operator--(int) {
    Pair temp(*this);
    first--; second--;
    return temp;
}

bool operator > (const Rational::Pair& p1, const Rational::Pair& p2) {
    return (p1.first > p2.first) || (p1.first == p2.first && p1.second > p2.second);
}
bool operator < (const Rational::Pair& p1, const Rational::Pair& p2) { return p2 > p1; }
bool operator == (const Rational::Pair& p1, const Rational::Pair& p2) {
    return p1.first == p2.first && p1.second == p2.second;
}

ostream& operator << (ostream& out, const Rational::Pair& p) {
    out << string(p);
    return out;
}
istream& operator >> (istream& in, Rational::Pair& p) {
    cout << "  First: "; in >> p.first;
    cout << "  Second: "; in >> p.second;
    return in;
}
int Rational::Pair::getCounter() { return counter; }

Rational::Rational() : value(0, 1) { counter++; }
Rational::Rational(double n, double d) : value(n, d) { counter++; }
Rational::Rational(const Pair& p) : value(p) { counter++; }
Rational::Rational(const Rational& r) : value(r.value) { counter++; }
Rational::~Rational() { counter--; }

Rational& Rational::operator=(const Rational& r) {
    value = r.value;
    return *this;
}

Rational::operator string() const {
    stringstream ss;
    ss << value.getFirst() << "/" << value.getSecond();
    return ss.str();
}

Rational& Rational::operator++() { ++value; return *this; }
Rational Rational::operator++(int) {
    Rational temp(*this);
    value++;
    return temp;
}
Rational& Rational::operator--() { --value; return *this; }
Rational Rational::operator--(int) {
    Rational temp(*this);
    value--;
    return temp;
}

bool operator > (const Rational& r1, const Rational& r2) {
    return r1.value.getFirst() * r2.value.getSecond() > r2.value.getFirst() * r1.value.getSecond();
}
bool operator < (const Rational& r1, const Rational& r2) { return r2 > r1; }
bool operator == (const Rational& r1, const Rational& r2) {
    return r1.value.getFirst() * r2.value.getSecond() == r2.value.getFirst() * r1.value.getSecond();
}

ostream& operator << (ostream& out, const Rational& r) {
    out << string(r);
    return out;
}
istream& operator >> (istream& in, Rational& r) {
    cout << "Enter pair for Rational (num, den):" << endl;
    in >> r.value;
    return in;
}
int Rational::getCounter() { return counter; }
