#include <iostream>
#include <cmath>

using namespace std;

void displayMenu() {
    cout << "\nSimple C++ Calculator" << endl;
    cout << "----------------------" << endl;
    cout << "1). Addition" << endl;
    cout << "2). Subtraction" << endl;
    cout << "3). Multiplication" << endl;
    cout << "4). Division" << endl;
    cout << "5). Modulus" << endl;
    cout << "6). Square" << endl;
    cout << "7). Square Root" << endl;
    cout << "8). Power" << endl;
    cout << "9). Exit" << endl;
    cout << "----------------------" << endl;
}

double getNumberInput(const string& prompt) {
    double number;
    while (true) {
        cout << prompt;
        if (cin >> number) {
            break;
        } else {
            cout << "Invalid input!!!!!!! you can enter only a number....." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
        }
    }
    return number;
}

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}


double multiply(double a, double b) {
    return a * b;
}


double divide(double a, double b) {
    if (b == 0) {
        throw runtime_error("Error: Division by zero is not allowed!");
    }
    return a / b;
}


double calculateModulus(double a, double b) {
    if (b == 0) {
        throw runtime_error("Error: Modulus by zero is not allowed!");
    }
    return fmod(a, b);
}

double square(double a) {
    return a * a;
}


double squareRoot(double a) {
    if (a < 0) {
        throw runtime_error("Error: Cannot calculate square root of a negative number!");
    }
    return sqrt(a);
}


double power(double base, double exponent) {
    return pow(base, exponent);
}


void runCalculator() {
    int choice;
    double num1, num2, result;

    while (true) {
        displayMenu();
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid choice! Please enter a number between 1-9." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        if (choice == 9) {
            cout << "Thank you for using the calculator. Goodbye!" << endl;
            break;
        }

        try {
            switch (choice) {
                case 1:
                    num1 = getNumberInput("Enter first number:: ");
                    num2 = getNumberInput("Enter second number:: ");
                    result = add(num1, num2);
                    cout << "Result: " << num1 << " + " << num2 << " = " << result << endl;
                    break;

                case 2:
                    num1 = getNumberInput("Enter first number:: ");
                    num2 = getNumberInput("Enter second number:: ");
                    result = subtract(num1, num2);
                    cout << "Result: " << num1 << " - " << num2 << " = " << result << endl;
                    break;

                case 3:
                    num1 = getNumberInput("Enter first number:: ");
                    num2 = getNumberInput("Enter second number:: ");
                    result = multiply(num1, num2);
                    cout << "Result: " << num1 << " * " << num2 << " = " << result << endl;
                    break;

                case 4:
                    num1 = getNumberInput("Enter numerator:: ");
                    num2 = getNumberInput("Enter denominator:: ");
                    result = divide(num1, num2);
                    cout << "Result: " << num1 << " / " << num2 << " = " << result << endl;
                    break;

                case 5:
                    num1 = getNumberInput("Enter first number:: ");
                    num2 = getNumberInput("Enter second number:: ");
                    result = calculateModulus(num1, num2);
                    cout << "Result: " << num1 << " % " << num2 << " = " << result << endl;
                    break;

                case 6:
                    num1 = getNumberInput("Enter a number:: ");
                    result = square(num1);
                    cout << "Result: " << num1 << "² = " << result << endl;
                    break;

                case 7:
                    num1 = getNumberInput("Enter a number:: ");
                    result = squareRoot(num1);
                    cout << "Result: √" << num1 << " = " << result << endl;
                    break;

                case 8:
                    num1 = getNumberInput("Enter base:: ");
                    num2 = getNumberInput("Enter exponent:: ");
                    result = power(num1, num2);
                    cout << "Result: " << num1 << "^" << num2 << " = " << result << endl;
                    break;

                default:
                    cout << "Invalid choice! Please select a valid option (1-9)." << endl;
            }
        } catch (const runtime_error& e) {
            cout << e.what() << endl;
        }

        cout << "\nPress Enter to continue...";
        cin.ignore();
        cin.get();
    }
}

int main() {
    cout << "Welcome to the C++ CLI Calculator!" << endl;
    runCalculator();
    return 0;
}
