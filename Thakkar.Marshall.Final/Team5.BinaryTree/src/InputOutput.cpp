//Devul Thakkar
//Jalaya Marshall
#include "InputOutput.h"
#include <iostream>
using namespace std;

string InputOutput::getInputFromUser(string prompt)
{
    cout << prompt << flush;
    string userInput;
    getline(cin, userInput);
    return userInput;
}

void InputOutput::displayMessageToUser(string message)
{
    cout << message << endl;
}
