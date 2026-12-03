#include <bitset>
#include <cctype>
#include <cstdint>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>

void printConversions(std::int32_t number)
{
    std::uint32_t unsignedNumber = static_cast<std::uint32_t>(number);

    std::cout << "\nConversions:\n";
    std::cout << "Signed decimal:   " << std::dec << number << '\n';
    std::cout << "Unsigned decimal: " << std::dec << unsignedNumber << '\n';
    std::cout << "Binary:           " << std::bitset<32>(unsignedNumber) << '\n';
    std::cout << "Octal:            " << std::oct << unsignedNumber << '\n';
    std::cout << "Hexadecimal:      " << std::hex << std::uppercase
              << unsignedNumber << std::nouppercase << '\n';
    std::cout << std::dec;

    if (number >= 0 && number <= 127)
    {
        if (number == 0)
        {
            std::cout << "ASCII:            NUL (0)\n";
        }
        else if (number >= 32 && number <= 126)
        {
            std::cout << "ASCII:            '" << static_cast<char>(number) << "'\n";
        }
        else
        {
            std::cout << "ASCII:            non-printable control character\n";
        }
    }
    else
    {
        std::cout << "ASCII:            not in the 0-127 range\n";
    }
}

std::string trimWhitespace(const std::string& text)
{
    std::size_t start = 0;
    while (start < text.size() && std::isspace(static_cast<unsigned char>(text[start])))
    {
        ++start;
    }

    std::size_t end = text.size();
    while (end > start && std::isspace(static_cast<unsigned char>(text[end - 1])))
    {
        --end;
    }

    return text.substr(start, end - start);
}

bool readDecimal(std::int32_t& number)
{
    std::string rawInput;
    if (!std::getline(std::cin, rawInput))
    {
        return false;
    }

    std::string input = trimWhitespace(rawInput);
    if (input.empty())
    {
        std::cout << "Invalid input. Please enter an integer.\n";
        return false;
    }

    std::size_t parsedCharacters = 0;
    std::int64_t value = 0;
    try
    {
        value = std::stoll(input, &parsedCharacters, 10);
    }
    catch (const std::exception&)
    {
        std::cout << "Invalid input. Please enter an integer.\n";
        return false;
    }

    if (parsedCharacters != input.size())
    {
        std::cout << "Invalid input. Please enter an integer.\n";
        return false;
    }

    if (value < std::numeric_limits<std::int32_t>::min() ||
        value > std::numeric_limits<std::int32_t>::max())
    {
        std::cout << "That value is outside the 32-bit signed range "
                  << "(" << std::numeric_limits<std::int32_t>::min()
                  << " to " << std::numeric_limits<std::int32_t>::max() << ").\n";
        return false;
    }

    number = static_cast<std::int32_t>(value);
    return true;
}

bool parseReverse(std::uint32_t& number)
{
    std::cout << "Choose source base (2, 8, or 16): ";
    std::string baseLine;
    if (!std::getline(std::cin, baseLine))
    {
        return false;
    }

    std::istringstream baseStream(baseLine);
    int base = 0;
    char extra = '\0';
    if (!(baseStream >> base) || (baseStream >> extra) ||
        (base != 2 && base != 8 && base != 16))
    {
        std::cout << "Invalid base. Choose 2, 8, or 16.\n";
        return false;
    }

    std::string rawInput;
    std::cout << "Enter the value: ";
    if (!std::getline(std::cin, rawInput))
    {
        return false;
    }

    std::string input = trimWhitespace(rawInput);
    if (input.empty())
    {
        std::cout << "Invalid value.\n";
        return false;
    }

    std::uint64_t value = 0;
    for (char character : input)
    {
        char digit = static_cast<char>(std::tolower(
            static_cast<unsigned char>(character)));

        unsigned int digitValue;
        if (digit >= '0' && digit <= '9')
        {
            digitValue = static_cast<unsigned int>(digit - '0');
        }
        else if (digit >= 'a' && digit <= 'f')
        {
            digitValue = static_cast<unsigned int>(digit - 'a' + 10);
        }
        else
        {
            std::cout << "Invalid character in source value.\n";
            return false;
        }

        if (digitValue >= static_cast<unsigned int>(base))
        {
            std::cout << "Invalid digit for base " << base << ".\n";
            return false;
        }

        if (value > (std::numeric_limits<std::uint32_t>::max() - digitValue) /
                        static_cast<std::uint32_t>(base))
        {
            std::cout << "That value is outside the 32-bit unsigned range.\n";
            return false;
        }

        value = value * static_cast<std::uint32_t>(base) + digitValue;
    }

    number = static_cast<std::uint32_t>(value);
    return true;
}

int main()
{
    while (true)
    {
        std::cout << "\nNumber System Converter\n";
        std::cout << "1. Convert a signed 32-bit decimal integer\n";
        std::cout << "2. Convert from binary, octal, or hexadecimal\n";
        std::cout << "3. Exit\n";
        std::cout << "Choose an option: ";

        std::string optionLine;
        if (!std::getline(std::cin, optionLine))
        {
            std::cout << "\nGoodbye!\n";
            break;
        }

        std::istringstream optionStream(optionLine);
        int option = 0;
        char extra = '\0';
        if (!(optionStream >> option) || (optionStream >> extra))
        {
            std::cout << "Invalid option.\n";
            continue;
        }

        if (option == 3)
        {
            std::cout << "Goodbye!\n";
            break;
        }

        if (option == 1)
        {
            std::cout << "Enter a decimal integer: ";

            std::int32_t number = 0;
            if (readDecimal(number))
            {
                printConversions(number);
            }
            else if (std::cin.eof())
            {
                std::cout << "\nGoodbye!\n";
                break;
            }
        }
        else if (option == 2)
        {
            std::uint32_t number = 0;
            if (parseReverse(number))
            {
                printConversions(static_cast<std::int32_t>(number));
            }
            else if (std::cin.eof())
            {
                std::cout << "\nGoodbye!\n";
                break;
            }
        }
        else
        {
            std::cout << "Invalid option. Choose 1, 2, or 3.\n";
        }
    }

    return 0;
}
