#include <iostream>

int main()
{
    std::cout << "Enter 2 numbers to multiply" << std::endl;

    int x = 0, y = 0;
    std::cin >> x >> y;

    std::cout << x << " x " << y << " = " << x * y << std::endl;
}