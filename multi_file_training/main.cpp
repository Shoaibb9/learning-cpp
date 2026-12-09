#include "utilities.h"

int main()
{
    greet();
    std::cout << "Factorial of 5 is: " << factorial(5) << '\n';
    std::cout << "Twice 10.8 is: " << twice(10.8) << '\n';

    oops::human h1;
    h1.name = "Alice";
    h1.gender = 'F';
    h1.countryOfOrigin = "USA";
    h1.age = 30;
    h1.earningsPerMonth = 5000.0f;

    std::cout << "Name: " << h1.name << '\n';
    std::cout << "Gender: " << h1.gender << '\n';
    std::cout << "Country of Origin: " << h1.countryOfOrigin << '\n';
    std::cout << "Age: " << h1.age << '\n';
    std::cout << "Earnings per Month: " << h1.earningsPerMonth << '\n';
    std::cout << "Calling eat method: ";
    h1.eat();
    std::cout << "Calling introduce method: ";
    h1.introduce();

    return 0;
}
