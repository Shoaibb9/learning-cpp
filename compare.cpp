#include <iostream>

int main()
{
    int num1 = 0, num2 = 0;
    std::cout << "Enter the first number: " << std::endl;
    if (!(std::cin >> num1))
    {
        std::cerr << "Invalid input. Please enter an integer." << std::endl;
        return 1;
    }

    std::cout << "Enter the second number: " << std::endl;
    if (!(std::cin >> num2))
    {
        std::cerr << "Invalid input. Please enter an integer." << std::endl;
        return 1;
    }

    if (num1 == num2)
    {
        std::cout << "Both are equal." << std::endl;
    }
    else if (num1 > num2)
    {
        std::cout << "The first number " << num1 << " is greater than the second number " << num2 << "." << std::endl;
    }
    else
    {
        std::cout << "The second number " << num2 << " is greater than the first number " << num1 << "." << std::endl;
    }

    return 0;
}
