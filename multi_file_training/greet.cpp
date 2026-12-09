#include "utilities.h"

#include <cctype>
#include <iostream>
#include <string>

void greet()
{
    std::string country;
    std::cout << "What country are you from? ";
    std::getline(std::cin, country);

    std::string lower;
    lower.reserve(country.size());
    for (unsigned char ch : country)
    {
        lower.push_back(static_cast<char>(std::tolower(ch)));
    }

    if (lower == "india")
    {
        std::cout << "Namaste!\n";
    }
    else if (lower == "usa" || lower == "united states")
    {
        std::cout << "Hello!\n";
    }
    else if (lower == "france")
    {
        std::cout << "Bonjour!\n";
    }
    else if (country.empty())
    {
        std::cout << "Hello!\n";
    }
    else
    {
        std::cout << "Hello to " << country << "!\n";
    }
}
