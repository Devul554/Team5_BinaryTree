//Devul Thakkar
//Jalaya Marshall
#ifndef GENERATEWORDSFROMINPUTFILE_H
#define GENERATEWORDSFROMINPUTFILE_H

#include <string>
using namespace std;

class GenerateWordsFromInputFile
{
public:
    ~GenerateWordsFromInputFile();
    GenerateWordsFromInputFile(string inputFile);
    string retrieveNextWord();

private:
    string inputData;
    bool isLetter(char ch);
    char convertToLowerCase(char ch);
    string separateWordFromInputData();
    void removeAllLeadingCharsThatAreNotLetters();
};

#endif
