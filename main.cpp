#include "Rational.h"
#include <iostream>

using namespace std;


#pragma pack(push, 1)
struct RationalSizeTest {
    double f1, f2; 
};
#pragma pack(pop)

int main() {
    cout << "--- Size info ---" << endl;
    cout << "Size of Rational: " << sizeof(Rational) << " bytes" << endl;
    cout << "Size of Rational (pragma pack 1): " << sizeof(RationalSizeTest) << " bytes" << endl;
    cout << "-----------------------------------" << endl;

    cout << "Initial counters:" << endl;
    cout << "Rational count: " << Rational::getCounter() << endl;
    cout << "Pair count: " << Rational::Pair::getCounter() << endl;

    {
        Rational r1;
        cout << "\nEnter values for r1:" << endl;
        cin >> r1;
        Rational r2;
        cout << "\nEnter values for r2:" << endl;
        cin >> r2;

        cout << "r1: " << r1 << endl;
        cout << "r2: " << r2 << endl;

        cout << "r1++: " << r1++ << " (after: " << r1 << ")" << endl;
        cout << "++r2: " << ++r2 << endl;

        if (r1 > r2) cout << "r1 is greater than r2" << endl;
        else cout << "r1 is not greater than r2" << endl;

        cout << "\nLocal counters inside block:" << endl;
        cout << "Rational: " << Rational::getCounter() << endl;
    }

    cout << "\nCounters after block (objects destroyed):" << endl;
    cout << "Rational count: " << Rational::getCounter() << endl;
    cout << "Pair count: " << Rational::Pair::getCounter() << endl;

    // Масив об'єктів
    cout << "\nCreating array of 3 Rationals..." << endl;
    Rational* arr = new Rational[3];
    cout << "Rational count: " << Rational::getCounter() << endl;

    delete[] arr;
    return 0;
}