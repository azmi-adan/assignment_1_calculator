#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

// ─────────────────────────────────────────
//  Helper: print a styled section divider
// ─────────────────────────────────────────
void divider(char symbol = '-', int width = 40) {
    cout << string(width, symbol) << endl;
}

// ─────────────────────────────────────────
//  Helper: print a result row neatly
// ─────────────────────────────────────────
void printResult(const string& label, double value, int labelWidth = 20) {
    cout << "  " << left  << setw(labelWidth) << label
         << ": " << right << setw(12) << fixed << setprecision(4) << value
         << endl;
}

// ─────────────────────────────────────────
//  Input validation — rejects non-numbers
// ─────────────────────────────────────────
double getNumber(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "  [!] Invalid input. Please enter a numeric value.\n";
        } else {
            return value;
        }
    }
}

// ─────────────────────────────────────────
//  MAIN
// ─────────────────────────────────────────
int main() {

    // ── Banner ──────────────────────────
    divider('=');
    cout << "        C++ SCIENTIFIC CALCULATOR        " << endl;
    cout << "         Developed in C++ (OOP)          " << endl;
    divider('=');
    cout << endl;

    // ── Get Inputs ──────────────────────
    cout << "  Enter values to compute all operations:\n";
    divider();
    double a = getNumber("  First Number  : ");
    double b = getNumber("  Second Number : ");
    cout << endl;

    // ── Results Header ──────────────────
    divider('=');
    cout << "              RESULTS SUMMARY            " << endl;
    divider('=');

    // ── Addition ────────────────────────
    printResult("Addition (a + b)", a + b);

    // ── Subtraction ─────────────────────
    printResult("Subtraction (a - b)", a - b);

    // ── Multiplication ──────────────────
    printResult("Product (a x b)", a * b);

    // ── Division ────────────────────────
    cout << "  " << left << setw(20) << "Division (a / b)"
         << ": ";
    if (b == 0.0) {
        cout << right << setw(13) << "UNDEFINED (÷0)" << endl;
    } else {
        cout << right << setw(12) << fixed << setprecision(4) << (a / b) << endl;
    }

    // ── Square Root of a ────────────────
    cout << "  " << left << setw(20) << "Square Root (√a)"
         << ": ";
    if (a < 0) {
        cout << right << setw(13) << "UNDEFINED (√-)" << endl;
    } else {
        cout << right << setw(12) << fixed << setprecision(4) << sqrt(a) << endl;
    }

    // ── Square Root of b ────────────────
    cout << "  " << left << setw(20) << "Square Root (√b)"
         << ": ";
    if (b < 0) {
        cout << right << setw(13) << "UNDEFINED (√-)" << endl;
    } else {
        cout << right << setw(12) << fixed << setprecision(4) << sqrt(b) << endl;
    }

    // ── Footer ──────────────────────────
    divider('=');
    cout << "  Values used  =>  a = " << a << ",  b = " << b << endl;
    divider('=');
    cout << endl;

    return 0;
}