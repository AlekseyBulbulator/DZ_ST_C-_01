#include <iostream>
using namespace std;

class Fraction {
private:
    int numerator;
    int denominator;

    int gcd(int a, int b) const {
        while (b != 0) {
            int temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    void reduce() {
        if (denominator < 0) {
            numerator = -numerator;
            denominator = -denominator;
        }
        int commonDivisor = gcd(abs(numerator), denominator);
        numerator /= commonDivisor;
        denominator /= commonDivisor;
    }

public:
    Fraction() : numerator(0), denominator(1) {}

    Fraction(int num, int denom) : numerator(num), denominator(denom) {
        reduce();
    }

    void setNumerator(int num) {
        numerator = num;
        reduce();
    }

    void setDenominator(int denom) {
        denominator = denom;
        reduce();
    }

    Fraction add(const Fraction& other) const {
        int newNumerator = numerator * other.denominator + other.numerator * denominator;
        int newDenominator = denominator * other.denominator;
        return Fraction(newNumerator, newDenominator);
    }

    Fraction subtract(const Fraction& other) const {
        int newNumerator = numerator * other.denominator - other.numerator * denominator;
        int newDenominator = denominator * other.denominator;
        return Fraction(newNumerator, newDenominator);
    }

    Fraction multiply(const Fraction& other) const {
        int newNumerator = numerator * other.numerator;
        int newDenominator = denominator * other.denominator;
        return Fraction(newNumerator, newDenominator);
    }

    Fraction divide(const Fraction& other) const {
        int newNumerator = numerator * other.denominator;
        int newDenominator = denominator * other.numerator;
        return Fraction(newNumerator, newDenominator);
    }

    void print() const {
        cout << numerator << "/" << denominator;
    }
};

int main() {
    Fraction frac1(1, 2);
    Fraction frac2(3, 4);

    Fraction sum = frac1.add(frac2);
    sum.print();
    cout << endl;

    Fraction diff = frac1.subtract(frac2);
    diff.print();
    cout << endl;

    Fraction product = frac1.multiply(frac2);
    product.print();
    cout << endl;

    Fraction quotient = frac1.divide(frac2);
    quotient.print();
    cout << endl;

    return 0;
}
