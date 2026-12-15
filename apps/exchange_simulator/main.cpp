#include <iostream>
#include <limits>

int main()
{
    std::cout << "Electronic Trading Simulator\n";
    std::cout << "Version 0.1.0\n";
    std::cout << "C++ standard: " << __cplusplus << '\n';

    /* asan test
    int* data = new int[5]{};
    data[5] = 100;
    std::cout << data[5] << '\n';
    delete[] data;
    */

    /* ubsan test
    int value = std::numeric_limits<int>::max();
    std::cout << "Before: " << value << '\n';
    value += 1;
    std::cout << "After: " << value << '\n';
    */

    return 0;
}