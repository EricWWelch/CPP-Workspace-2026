#include <iostream>
#include "calc.h"

int main() {
    double num1, num2;
    char op;

    std::cout << "Enter expression (e.g., 3 + 4): ";
    std::cin >> num1 >> op >> num2;

    if (op == '+') {
        std::cout << "Result: " << add(num1, num2) << std::endl;
    } else if (op == '-') {
        std::cout << "Result: " << subtract(num1, num2) << std::endl;
    } else if (op == '*') {
        std::cout << "Result: " << multiply(num1, num2) << std::endl;
    } else if (op == '/') {
        std::cout << "Result: " << divide(num1, num2) << std::endl;
    } else {
        std::cerr << "Error: Unknown operator!" << std::endl; // cerr handles errors so they are printed to the screen instead of going into a file
    }
}