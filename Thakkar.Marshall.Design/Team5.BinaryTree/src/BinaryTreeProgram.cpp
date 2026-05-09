//Devul Thakkar
//Jalaya Marshall
#include "BinaryTreeProgram.h"
#include "GenerateWordsFromInputFile.h"
#include "InputOutput.h"
#include "DisplayTree.h"

BinaryTreeProgram::BinaryTreeProgram()
{
    // Set the base path to the directory where the input text file is located.
    // Call loadAddressIntoTree to read the file and populate the tree. Call
    // displayAllWordCounts to show every word alphabetically. Create an
    // InputOutput instance. Check if the tree is out of balance using
    // isOutOfBalance. If it is, display a message, show the tree before
    // balancing by calling displayTreeStructure, call balanceTree, then show
    // the tree after balancing. If already balanced, display a message saying
    // no balancing is needed and show the tree structure. Finally call
    // askUserForWordCounts to start the word lookup loop.
}

void BinaryTreeProgram::loadAddressIntoTree()
{
    // Create a GenerateWordsFromInputFile using the base path combined with
    // the file name of Washington's Farewell Address. Call retrieveNextWord
    // in a loop to get each word one at a time. For each word returned, call
    // addWord on the tree to insert it. Continue looping until retrieveNextWord
    // returns an empty string, meaning the entire file has been processed.
}

void BinaryTreeProgram::displayAllWordCounts()
{
    // Create an InputOutput instance and display a header message for the
    // word list section. Call printWordsInOrder on the tree passing in the
    // root, which will use in-order traversal to print every word in
    // alphabetical order along with its count.
}

void BinaryTreeProgram::displayTreeStructure()
{
    // Create an InputOutput instance and a DisplayTree instance. Call
    // buildTreeDisplay on the DisplayTree passing the root and an empty
    // indent string to build the sideways tree visual. Display the result
    // to the user.
}

void BinaryTreeProgram::askUserForWordCounts()
{
    // Create an InputOutput instance and display a header for the word lookup
    // section. Use a while true loop to repeatedly prompt the user to enter a
    // word. If the user types quit or enters an empty string, return to end
    // the loop. Otherwise call cleanWord to convert the input to lowercase
    // and strip spaces. Call getWordCount on the tree with the cleaned word.
    // If the count is zero, display that the word was not found. If the count
    // is greater than zero, display how many times it appeared.
}

string BinaryTreeProgram::cleanWord(string userWord)
{
    // Walk through each character of the user's input. Skip any spaces.
    // For each non-space character, check if it is uppercase using the
    // ASCII range for A through Z. If it is, add 32 to convert it to
    // lowercase using the ASCII offset. Append the character to the
    // cleaned result string and return it.
}
