#include <iostream>

// Function to calculate the square of a number using pass by reference
void calculateSquare(int&);

int main() {
    int number;
    std::cout << "Enter a number: ";
    std::cin >> number;
    // Call the function with pass by value
    calculateSquare(number);
    std::cout << "The square of the number is: " << number << std::endl;
    return 0;
}

void calculateSquare(int &num) {
    num = num * num;
}
