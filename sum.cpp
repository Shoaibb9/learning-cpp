#include <iostream>
#include <limits>

int main()
{
    long long sum{0};
    long long count{1};
    long long terms{0};

    std::cout << "Enter the number of terms that you want to sum:\t";
    if (!(std::cin >> terms) || terms < 0)
    {
        std::cerr << "Invalid input. Please enter a non-negative integer." << std::endl;
        return 1;
    }

    while (count <= terms)
    {
        if (sum > std::numeric_limits<long long>::max() - count)
        {
            std::cerr << "Overflow: number of terms is too large to sum." << std::endl;
            return 1;
        }
        sum += count;
        count++;
    }

    std::cout << "sum of " << terms << " terms is " << sum << std::endl;

    return 0;
}
