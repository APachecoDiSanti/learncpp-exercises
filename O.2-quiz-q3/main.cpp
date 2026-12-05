/*
Question #3

Extra credit: Redo quiz #2 but don’t use the test and set functions (use bitwise operators).

*/
#include <bitset>
#include <iostream>

// "rotl" stands for "rotate left"
// my solution can be optimized a lot
std::bitset<4> rotl(std::bitset<4> bits) {
    // 3 2 1 0
    std::bitset<4> all_bits_set{ 0b1111 };
    
    std::bitset<4> leftmost_bit{ bits & all_bits_set };
    leftmost_bit >>= 3;

    std::bitset<4> shifted_one_left = bits << 1;
    
    return shifted_one_left | leftmost_bit;
}

int main()
{
    std::bitset<4> bits1{ 0b0001 };
    std::cout << rotl(bits1) << '\n';

    std::bitset<4> bits2{ 0b1001 };
    std::cout << rotl(bits2) << '\n';

    return 0;
}
