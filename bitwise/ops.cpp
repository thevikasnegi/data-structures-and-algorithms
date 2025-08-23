#include <iostream>

int main() {
    int a = 5;      
    int b = 3;     

    std::cout << "a & b = " << (a & b) << std::endl;   // Bitwise AND
    std::cout << "a | b = " << (a | b) << std::endl;   // Bitwise OR
    std::cout << "a ^ b = " << (a ^ b) << std::endl;   // Bitwise XOR
    std::cout << "~a = " << (~a) << std::endl;         // Bitwise NOT
    std::cout << "a << 1 = " << (a << 1) << std::endl; // Left shift
    std::cout << "a >> 1 = " << (a >> 1) << std::endl; // Right shift

    return 0;
}