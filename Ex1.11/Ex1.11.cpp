#include <iostream>

int main()
{
    std::cout << "Enter 2 integers" << std::endl;
    int x = 0, y = 0;
    std::cin >> x >> y;

    std::cout << std::endl;
    if (x < y)
    {
        for (int i = x; i < y + 1; ++i)
        {
            std::cout << i << std::endl;
        }
    }
    else
    {
        for (int i = x; i > y - 1; --i)
        {
            std::cout << i << std::endl;
        }
    }

    return 0;
}