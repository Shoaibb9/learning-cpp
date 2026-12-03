#include <iostream>
#include <string>

int main()
{
    // Declare variables to store the student's information.
    std::string student_name;
    float math = 0.0f, physics = 0.0f, chemistry = 0.0f;
    int student_id = 0;

    // Get the student's name.
    std::cout << "Enter the name of the Candidate:" << std::endl;
    if (!std::getline(std::cin, student_name) || student_name.empty())
    {
        std::cerr << "Invalid candidate name entered." << std::endl;
        return 1;
    }

    // Get the student's ID.
    std::cout << "Enter the id of the student:" << std::endl
              << "1607051-";
    if (!(std::cin >> student_id) || student_id < 0)
    {
        std::cerr << "Invalid student ID entered." << std::endl;
        return 1;
    }

    // Get the marks for each subject.
    std::cout << "Enter the marks candidate recieved in Math" << std::endl;
    if (!(std::cin >> math))
    {
        std::cerr << "Invalid marks entered for Math." << std::endl;
        return 1;
    }
    std::cout << "Enter the marks candidate recieved in Physics" << std::endl;
    if (!(std::cin >> physics))
    {
        std::cerr << "Invalid marks entered for Physics." << std::endl;
        return 1;
    }
    std::cout << "Enter the marks candidate recieved in Chemistry" << std::endl;
    if (!(std::cin >> chemistry))
    {
        std::cerr << "Invalid marks entered for Chemistry." << std::endl;
        return 1;
    }

    // Validate that all marks are in the valid range (0 to 100).
    if (math < 0 || math > 100 || physics < 0 || physics > 100 || chemistry < 0 || chemistry > 100)
    {
        std::cout << "Invalid marks entered. Please enter marks between 0 and 100." << std::endl;
        return 1;
    }

    // Display the candidate's basic information.
    std::cout << "Candidate Name: " << student_name << std::endl;
    std::cout << "Student ID: 1607051-" << student_id << std::endl;

    // Calculate the average percentage after reading the marks.
    const float percentage = (math + physics + chemistry) / 3.0f;

    // Check if the student has failed in any subject.
    if (math < 36 || physics < 36 || chemistry < 36)
    {
        std::cout << "Candidate has failed to pass the GP-Engineering Examination!" << std::endl
                  << "Hence the report card for the candidate cannot be generated." << std::endl;
        return 0;
    }

    // If the student passed all subjects, show the overall result.
    else
    {
        std::cout << "Candidate has passed the GP-Engineering Examination!" << std::endl
                  << "The Candidate has scored " << percentage << "% in the Examination." << std::endl;
    }

    // Determine the grade based on the percentage.
    if (percentage >= 85)
    {
        std::cout << "The Candidate has secured an \"A\" Grade." << std::endl;
    }
    else if (percentage >= 70)
    {
        std::cout << "The Candidate has secured a \"B\" Grade." << std::endl;
    }
    else if (percentage >= 55)
    {
        std::cout << "The Candidate has secured a \"C\" Grade." << std::endl;
    }
    else if (percentage >= 45)
    {
        std::cout << "The Candidate has secured a \"D\" Grade." << std::endl;
    }
    else
    {
        std::cout << "The Candidate has secured a \"E\" Grade." << std::endl;
    }

    // Check if all subject marks are equal.
    if (math == physics && physics == chemistry)
    {
        float equal_marks = math; // Since all marks are equal, we can use any of them.
        std::cout << "The Candidate has scored equal marks in all subjects." << std::endl;
        std::cout << "Hence the Candidate has secured " << equal_marks << " in all subjects." << std::endl;
    }
    // Check for equal highest marks in Math and Physics.
    else if (math == physics && math > chemistry)
    {
        std::cout << "The Candidate has scored equal marks in Math and Physics." << std::endl;
        std::cout << "Hence the Candidate has secured " << math << " in both subjects." << std::endl;
    }
    // Check for equal highest marks in Math and Chemistry.
    else if (math == chemistry && math > physics)
    {
        std::cout << "The Candidate has scored equal marks in Math and Chemistry." << std::endl;
        std::cout << "Hence the Candidate has secured " << math << " in both subjects." << std::endl;
    }
    // Check for equal highest marks in Physics and Chemistry.
    else if (physics == chemistry && physics > math)
    {
        std::cout << "The Candidate has scored equal marks in Physics and Chemistry." << std::endl;
        std::cout << "Hence the Candidate has secured " << physics << " in both subjects." << std::endl;
    }
    // Find the subject with the highest marks.
    else if (math > physics && math > chemistry)
    {
        std::cout << "The Candidate has scored the highest marks in Math." << std::endl;
        std::cout << "The Candidate has scored " << math << " in Math." << std::endl;
    }
    else if (physics > math && physics > chemistry)
    {
        std::cout << "The Candidate has scored the highest marks in Physics." << std::endl;
        std::cout << "The Candidate has scored " << physics << " in Physics." << std::endl;
    }
    else if (chemistry > math && chemistry > physics)
    {
        std::cout << "The Candidate has scored the highest marks in Chemistry." << std::endl;
        std::cout << "The Candidate has scored " << chemistry << " in Chemistry." << std::endl;
    }

    return 0;
}
