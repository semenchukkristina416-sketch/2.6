#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Rational {
public:
    class Pair {
    private:
        double first;
        double second;
        static int counter;
    public:
        
        Pair();
        Pair(double f, double s);
        Pair(const Pair& p);
        ~Pair();

       
        double getFirst() const { return first; }
        double getSecond() const { return second; }
        void setFirst(double f) { first = f; }
        void setSecond(double s) { second = s; }
        Pair& operator = (const Pair& p);
        operator string() const;
        Pair& operator ++ ();    
        Pair operator ++ (int); 
        Pair& operator -- ();
        Pair operator -- (int);
        friend bool operator > (const Pair& p1, const Pair& p2);
        friend bool operator < (const Pair& p1, const Pair& p2);
        friend bool operator == (const Pair& p1, const Pair& p2);

        friend ostream& operator << (ostream& out, const Pair& p);
        friend istream& operator >> (istream& in, Pair& p);

        static int getCounter();
    };

private:
    Pair value;
    static int counter;

public:
    Rational();
    Rational(double n, double d);
    Rational(const Pair& p);
    Rational(const Rational& r);
    ~Rational();

    Rational& operator = (const Rational& r);
    operator string() const;

    Rational& operator ++ ();
    Rational operator ++ (int);
    Rational& operator -- ();
    Rational operator -- (int);
    
    friend bool operator > (const Rational& r1, const Rational& r2);
    friend bool operator < (const Rational& r1, const Rational& r2);
    friend bool operator == (const Rational& r1, const Rational& r2);

    friend ostream& operator << (ostream& out, const Rational& r);
    friend istream& operator >> (istream& in, Rational& r);

    static int getCounter();
};