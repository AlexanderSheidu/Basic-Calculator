#include <iostream>
using namespace std;

// Include the BasicCalculator class
#include "BasicCalculator.cpp"

class MathProgram {
public:
    static void main() {
        BasicCalculator mathOps;
        int choice, a, b;

        while (true) {
            cout << "Choose an operation:" << endl;
            cout << "1. Add" << endl;
            cout << "2. Subtract" << endl;
            cout << "3. Multiply" << endl;
            cout << "4. Divide" << endl;
            cout << "5. Exit" << endl;
            cout << "Enter your choice (1-5): ";
            cin >> choice;

            while (!(choice == 1 || choice == 2 || choice == 3 || choice == 4 || choice == 5)) {
                cout << "Invalid choice!!" << endl;
                cout << "Choose an operation:" << endl;
                cout << "1. Add" << endl;
                cout << "2. Subtract" << endl;
                cout << "3. Multiply" << endl;
                cout << "4. Divide" << endl;
                cout << "5. Exit" << endl;
                cout << "Enter your choice (1-5): ";
                cin >> choice;
            }

            if (choice == 5) {
                break;
            }

            cout << "Enter the first number: ";
            cin >> a;
            cout << "Enter the second number: ";
            cin >> b;

            switch (choice) {
            case 1:
                cout << "Result: " << mathOps.add(a, b) << endl;
                break;
            case 2:
                cout << "Result: " << mathOps.subtract(a, b) << endl;
                break;
            case 3:
                cout << "Result: " << mathOps.multiply(a, b) << endl;
                break;
            case 4:
                cout << "Result: " << mathOps.divide(a, b) << endl;
                break;
            default:
                break;
            }
        }
    }
};

int main() {
    MathProgram::main();
    return 0;
}