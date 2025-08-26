#include <iostream>
#include <string>
using namespace std;

class Calculator {
private:
    double a, b;
    string operation;

public:
    Calculator(double num1, double num2, string op) {
        a = num1;
        b = num2;
        operation = op;
    }
    double calculate() {
        if (operation == "add" || operation == "+") {
            return a + b;
        } 
        else if (operation == "subtract" || operation == "-") {
            return a - b;
        } 
        else if (operation == "multiply" || operation == "*") {
            return a * b;
        } 
        else if (operation == "divide" || operation == "/") {
            if (b != 0)
                return a / b;
            else {
                cout << "Error: Division by zero!" << endl;
                return 0;
            }
        } 
        else {
            cout << "Invalid operation!" << endl;
            return 0;
        }
    }
};

int main() {
    double num1, num2;
    string op;

    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    cout << "Enter operation (add, subtract, multiply, divide OR +, -, *, /): ";
    cin >> op;

    Calculator calc(num1, num2, op);
    double result = calc.calculate();

    cout << "Result: " << result << endl;

    return 0;
}
