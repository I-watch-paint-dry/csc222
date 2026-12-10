#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <iostream>
#include <string>
#include <doctest.h>
using namespace std;

class Fraction {
	int numerator;
	int denominator;

	double getnumerator(int numerator);
	double getdenominator(int denominator);
	double makefraction(int numerator, int denominator);
}

void  Fraction::makefraction{
	double frac = int numerator / int denominator;
	return frac;
}


TEST_CASE("Test can create Fractions using two constructors") {
    Fraction f1;
    CHECK(f1.numerator == 0);
    CHECK(f1.denominator == 1);
    Fraction f2(3, 4);
    CHECK(f2.numerator == 3);
    CHECK(f2.denominator == 4);
}
