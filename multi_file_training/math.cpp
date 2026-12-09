#include "utilities.h"

long long factorial(int x)
{
    if (x < 0)
    {
        return -1;
    }

    long long fact{1};
    for (int i = x; i > 0; i--)
    {
        fact *= i;
    }
    return fact;
}
