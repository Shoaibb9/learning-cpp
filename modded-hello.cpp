#include <iostream>
#include <string>
using namespace std;

// This program asks the user for their name and greets them.
int main()
{
    // Store the user's input in a string variable.
    string NameOfThePerson;

    // Ask the user for their name.
    cout << "What is your name, lad?" << endl;

    // Read the full line of input and save it.
    if (!getline(cin, NameOfThePerson) || NameOfThePerson.empty())
    {
        cerr << "Invalid input. Name cannot be empty." << endl;
        return 1;
    }

    // Display a personalized greeting.
    cout << "Nice to meet you, " << NameOfThePerson << "!" << endl;
    return 0;
}
