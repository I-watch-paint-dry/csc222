#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <iostream>
#include <string>
#include <doctest.h>
using namespace std;

class Fraction {
	int numerator;
	int denominator;
	return numerator / denominator;
}

double Fraction::numerator(void){
	return 0;
}

double Fraction::denominator(void){
	return 0;
}


TEST_CASE("Test can create Fractions using two constructors") {
    Fraction f1;
    CHECK(f1.numerator == 0);
    CHECK(f1.denominator == 1);
    Fraction f2(3, 4);
    CHECK(f2.numerator == 3);
    CHECK(f2.denominator == 4);
}
