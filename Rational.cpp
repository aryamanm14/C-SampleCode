#include <iostream>  // Input/output operations
#include <fstream>   // File operations

using namespace std;

class Rational {
private:
    int numerator;  // Numerator of the rational number
    int denominator;  // Denominator of the rational number

    // Absolute value function
    int abs_val(int x) {
        if (x < 0)
            return -x;
        return x;
    }

    // Function to compute greatest common divisor (GCD)
    int gcd(int a, int b) {
        while (b != 0) {
            int t = b;
            b = a % b;
            a = t;
        }
        return a;
    }

    // Simplify the rational number
    void simplify() {
        if (denominator < 0) {
            numerator = -numerator;  // Ensure denominator is positive
            denominator = -denominator;
        }
        int g = gcd(abs_val(numerator), abs_val(denominator));  // Get GCD
        numerator /= g;  // Simplify numerator
        denominator /= g;  // Simplify denominator
    }

public:
    // Constructor with default value 0/1
    Rational(int n = 0, int d = 1) {
        if (d == 0)
            d = 1;  // Prevent division by zero
        numerator = n;
        denominator = d;
        simplify();  // Simplify the rational number
    }

    // Input function to read rational number from input stream
    void input(istream& in) {
        char slash;  // For the '/' in the rational number
        in >> numerator >> slash >> denominator;
        if (denominator == 0)
            denominator = 1;  // Prevent division by zero
        simplify();  // Simplify after input
    }

    // Output function to print rational number
    void output(ostream& out) const {
        out << numerator << "/" << denominator;
    }

    // Add two rational numbers
    Rational add(Rational r) {
        int n = numerator * r.denominator + r.numerator * denominator;  // Sum formula
        int d = denominator * r.denominator;
        return Rational(n, d);
    }

    // Subtract two rational numbers
    Rational sub(Rational r) {
        int n = numerator * r.denominator - r.numerator * denominator;  // Difference formula
        int d = denominator * r.denominator;
        return Rational(n, d);
    }

    // Multiply two rational numbers
    Rational mul(Rational r) {
        int n = numerator * r.numerator;  // Product formula
        int d = denominator * r.denominator;
        return Rational(n, d);
    }

    // Divide two rational numbers
    Rational div(Rational r) {
        int n = numerator * r.denominator;  // Quotient formula
        int d = denominator * r.numerator;
        return Rational(n, d);
    }

    // Check if the first rational is less than the second
    bool less(Rational r) {
        return numerator * r.denominator < r.numerator * denominator;
    }

    // Return the negative of the rational number
    Rational neg() {
        return Rational(-numerator, denominator);
    }
};

// Overload >> operator for input
istream& operator>>(istream& in, Rational& r) {
    r.input(in);
    return in;
}

// Overload << operator for output
ostream& operator<<(ostream& out, const Rational& r) {
    r.output(out);
    return out;
}

int main() {
    ifstream infile("input.txt");  // Input file
    ofstream outfile("output.txt");  // Output file

    Rational r1, r2;
    if (infile) {
        infile >> r1 >> r2;  // Read two rational numbers from the file
    }

    // Output results to file
    outfile << "First rational: " << r1 << endl;
    outfile << "Second rational: " << r2 << endl;
    outfile << "Sum: " << r1.add(r2) << endl;
    outfile << "Difference: " << r1.sub(r2) << endl;
    outfile << "Product: " << r1.mul(r2) << endl;
    outfile << "Quotient: " << r1.div(r2) << endl;
    outfile << "Is first less than second? " << (r1.less(r2) ? "Yes" : "No") << endl;
    outfile << "Negative of first: " << r1.neg() << endl;

    infile.close();  // Close input file
    outfile.close();  // Close output file

    return 0;
}
