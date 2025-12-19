#include <iostream>
using namespace std;

class BasicCalculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    int subtract(int a, int b) {
        return a - b;
    }

    int multiply(int a, int b) {
        return a * b;
    }

    double divide(int a, int b) {
        if (b != 0) {
            return static_cast<double>(a) / b;
        }
        else {
            cout << "Error: Division by zero!" << endl;
            return 0;
        }
    }
};