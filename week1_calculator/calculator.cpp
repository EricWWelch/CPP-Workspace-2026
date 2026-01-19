// import libraries
#include <iostream>

int main() {
    // declare variables
    double num1, num2, result;
    char op;

    std::cout << "Enter expression (Example: 5 + 2): ";
    std::cin >> num1 >> op >> num2;
    // switch is like if/elif/else in python
    switch(op) {
        case '+':
        result = num1 + num2;
        break; // used to move on if the first case is satisfied
        case '-':
        result = num1 - num2;
        break;
        case '*':
        result = num1 * num2;
        break;
        // for division, need to check for division by zero
        case '/':
        if(num2 != 0) {
            result = num1 / num2;
        } else {
            std::cout << "Error: Division by zero!" << std:: endl;
            return 1;
        }
        break;
        // need to ensure valid operator is used
        default:
        std::cout << "Invalid oprator!" << std::endl;
        return 1;
    }
    // print output to screen
    std::cout << "Result: " << result << std::endl;
    return 0; // indicate that program ended successfully
}