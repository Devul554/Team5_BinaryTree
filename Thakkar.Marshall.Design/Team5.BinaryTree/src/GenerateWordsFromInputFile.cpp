//Devul Thakkar
//Jalaya Marshall
#include "GenerateWordsFromInputFile.h"
#include <fstream>

GenerateWordsFromInputFile::~GenerateWordsFromInputFile()
{
    // Clear inputData by setting it to an empty string so the memory
    // used by the file contents is released when this object is destroyed.
}

GenerateWordsFromInputFile::GenerateWordsFromInputFile(string inputFile)
{
    // Open the given text file. Check if the file actually opened using
    // is_open — if it failed, set inputData to empty and return early.
    // Otherwise read the file one character at a time using file.get.
    // For each character, convert it to lowercase using convertToLowerCase
    // and append it to inputData. Continue until the entire file has been
    // read, then close the file.
}

string GenerateWordsFromInputFile::retrieveNextWord()
{
    // If inputData is empty, return an empty string to signal there are no
    // more words. Call removeAllLeadingCharsThatAreNotLetters to skip past
    // any punctuation, spaces, or other non-letter characters at the front
    // of the remaining data. If the data is now empty after stripping,
    // return an empty string. Otherwise call separateWordFromInputData to
    // extract the next word, then remove that word from the front of
    // inputData using substr, and return the extracted word.
}

string GenerateWordsFromInputFile::separateWordFromInputData()
{
    // Walk through inputData character by character starting from position
    // zero. As long as the character is a letter checked using isLetter,
    // append it to build the next word. Stop as soon as a non-letter
    // character is reached or the end of the data is reached. Return the
    // accumulated word.
}

void GenerateWordsFromInputFile::removeAllLeadingCharsThatAreNotLetters()
{
    // Remove characters from the front of inputData one at a time as long as
    // the first character is not a letter checked using isLetter. Use substr
    // to chop off the leading character each iteration. Stop when a letter is
    // found at position zero or when inputData becomes empty.
}

bool GenerateWordsFromInputFile::isLetter(char ch)
{
    // Check if the character falls within the ASCII range for lowercase
    // a through z or uppercase A through Z. Return true if it is a letter,
    // false otherwise.
}

char GenerateWordsFromInputFile::convertToLowerCase(char ch)
{
    // If the character is an uppercase letter (A through Z), add 32 to
    // shift it to the matching lowercase letter using the ASCII offset
    // between uppercase and lowercase. Otherwise return the character
    // unchanged.
}
