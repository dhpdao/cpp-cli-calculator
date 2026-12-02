#include <iostream>

int main() {
    double num1, num2;
    char op;
    char choice = 'y';

    std::cout << "=== C++ CLI Calculator ===\n";

    while (choice == 'y' || choice == 'Y') {
        std::cout << "\nEnter expression (e.g. 5 + 3): ";
        
        // Check if input format is valid
        if (!(std::cin >> num1 >> op >> num2)) {
            std::cout << "Invalid input. Please enter numbers and an operator.\n";
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            continue;
        }

        switch (op) {
            case '+':
                std::cout << "Result: " << (num1 + num2) << "\n";
                break;
            case '-':
                std::cout << "Result: " << (num1 - num2) << "\n";
                break;
            case '*':
                std::cout << "Result: " << (num1 * num2) << "\n";
                break;
            case '/':
                if (num2 == 0) {
                    std::cout << "Error: Cannot divide by zero.\n";
                } else {
                    std::cout << "Result: " << (num1 / num2) << "\n";
                }
                break;
            default:
                std::cout << "Unknown operator. Use +, -, *, or /.\n";
                break;
        }

        std::cout << "Calculate again? (y/n): ";
        std::cin >> choice;
    }

    std::cout << "Goodbye!\n";
    return 0;
}
