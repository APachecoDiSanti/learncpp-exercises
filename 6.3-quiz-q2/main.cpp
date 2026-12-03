/*
Question #2

Write a program that asks the user to input an integer, and tells the user whether the number is even or odd. Write a constexpr function called isEven() that returns true if an integer passed to it is even, and false otherwise. Use the remainder operator to test whether the integer parameter is even. Make sure isEven() works with both positive and negative numbers.

Show Hint

Your program should match the following output:

Enter an integer: 5
5 is odd

Show Solution
*/
#include <iostream>


int get_int() {
    std::cout << "Enter an integer: ";
    int x{};
    std::cin >> x;
    return x;
}

constexpr bool isEven(int x) {
    return (x % 2) == 0;
}


int main() {
    int x{ get_int() };
    std::cout << "\n" << x << " is ";
    if (isEven(x)) {
        std::cout << "even.\n";
    }
    else {
        std::cout << "odd.\n";
    }
	return 0;
}
