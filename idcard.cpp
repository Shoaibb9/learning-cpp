#include <cctype>
#include <iostream>
#include <string>

int main()
{
    std::string name;
    int age = 0;
    float height = 0.0f;
    char studying = '\0';
    bool student = false;

    std::cout << "Aye mate, What's your good name?" << std::endl;
    if (!std::getline(std::cin, name))
    {
        std::cerr << "Invalid name input." << std::endl;
        return 1;
    }

    char initial = '\0';
    for (char ch : name)
    {
        if (!std::isspace(static_cast<unsigned char>(ch)))
        {
            initial = static_cast<char>(std::toupper(static_cast<unsigned char>(ch)));
            break;
        }
    }

    if (initial == '\0')
    {
        std::cerr << "Name cannot be empty." << std::endl;
        return 1;
    }

    std::cout << "That's alright " << name << "!" << std::endl;
    std::cout << "How old are you " << name << "?" << std::endl;
    if (!(std::cin >> age) || age < 0)
    {
        std::cerr << "Invalid age. Please enter a non-negative integer." << std::endl;
        return 1;
    }

    std::cout << "Can you please enter your height in centimeters (cms)?" << std::endl;
    if (!(std::cin >> height) || height <= 0.0f)
    {
        std::cerr << "Invalid height. Please enter a positive number." << std::endl;
        return 1;
    }

    std::cout << "Are you a student? (Y/N)" << std::endl;
    if (!(std::cin >> studying) ||
        (studying != 'y' && studying != 'Y' && studying != 'n' && studying != 'N'))
    {
        std::cerr << "Invalid input. Please enter Y or N." << std::endl;
        return 1;
    }
    student = (studying == 'y' || studying == 'Y');

    for (int i = 0; i < 60; i++)
    {
        std::cout << "=";
    }
    std::cout << std::endl;
    std::cout << "PERSONAL IDENTITY CARD" << std::endl;
    for (int i = 0; i < 60; i++)
    {
        std::cout << "=";
    }
    std::cout << std::endl;
    std::cout << "NAME: \t\t\t" << name << std::endl;
    std::cout << "INITIAL: \t\t" << initial << std::endl;
    std::cout << "AGE: \t\t\t" << age << std::endl;
    std::cout << "AGE GROUP: \t\t" << (age < 18 ? "Minor" : "Adult") << std::endl;
    std::cout << "HEIGHT: \t\t" << height << " cm" << std::endl;
    std::cout << "STUDENT/STUDYING: \t" << (student ? "Yes" : "No") << std::endl;
    for (int i = 0; i < 60; i++)
    {
        std::cout << "=";
    }
    std::cout << std::endl;

    return 0;
}
