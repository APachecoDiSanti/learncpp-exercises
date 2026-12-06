/*
Question #6

Write a program that asks the user to input a number between 0 and 255. Print this number as an 8-bit binary number (of the form #### ####). Don’t use any bitwise operators. Don’t use std::bitset.

Reminder: std::uint8_t is usually treated as a char, not an int. This may cause unexpected behavior when used with input or output.
*/
#include <iostream>

int print_bit(int in_num, int bit_test) {
    if (in_num >= bit_test) {
        std::cout << "1";
        return in_num - bit_test;
    }
    else {
        std::cout << "0";
        return in_num;
    }
}

void print_number_as_binary(int x) {
    std::cout << "\nThe number " << x << " in binary is: ";
    x = print_bit(x, 128);
    x = print_bit(x, 64);
    x = print_bit(x, 32);
    x = print_bit(x, 16);
    std::cout << " ";
    x = print_bit(x, 8);
    x = print_bit(x, 4);
    x = print_bit(x, 2);
    x = print_bit(x, 1);
    std::cout << "\n";
}


int main() {
	std::cout << "Input a number between 0 and 255: ";
    int in_num{};
    std::cin >> in_num;
    if (in_num < 0 || in_num > 255) {
        std::cout << "\nThe number " << in_num << "is not in the range [0, 255].\n";
        return 1;
    }
    print_number_as_binary(in_num);
	return 0;
}
