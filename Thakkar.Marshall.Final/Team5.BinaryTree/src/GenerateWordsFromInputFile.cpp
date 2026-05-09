//Devul Thakkar
//Jalaya Marshall
#include "GenerateWordsFromInputFile.h"
#include <fstream>
using namespace std;

GenerateWordsFromInputFile::~GenerateWordsFromInputFile()
{
    inputData = "";
}

GenerateWordsFromInputFile::GenerateWordsFromInputFile(string inputFile)
{
    ifstream file(inputFile);

    if (!file.is_open())
    {
        inputData = "";
        return;
    }

    char ch;

    while (file.get(ch))
    {
        inputData += convertToLowerCase(ch);
    }

    file.close();
}

string GenerateWordsFromInputFile::retrieveNextWord()
{
    if (inputData.length() == 0)
        return "";

    removeAllLeadingCharsThatAreNotLetters();

    if (inputData.length() == 0)
        return "";

    string nextWord = separateWordFromInputData();

    inputData = inputData.substr(nextWord.length());

    return nextWord;
}

string GenerateWordsFromInputFile::separateWordFromInputData()
{
    string nextWord = "";
    int n = 0;

    while (n < inputData.length() && isLetter(inputData[n]))
    {
        nextWord += inputData[n];
        n++;
    }

    return nextWord;
}

void GenerateWordsFromInputFile::removeAllLeadingCharsThatAreNotLetters()
{
    if (inputData.length() == 0)
        return;

    while (!isLetter(inputData[0]))
    {
        inputData = inputData.substr(1);

        if (inputData.length() == 0)
            return;
    }
}

bool GenerateWordsFromInputFile::isLetter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

char GenerateWordsFromInputFile::convertToLowerCase(char ch)
{
    if (ch >= 'A' && ch <= 'Z')
        return ch + 32; //ASCII offset between uppercase and lowercase

    return ch;
}
