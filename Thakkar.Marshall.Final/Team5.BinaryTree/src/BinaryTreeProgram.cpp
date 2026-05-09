//Devul Thakkar
//Jalaya Marshall
#include "BinaryTreeProgram.h"
#include "GenerateWordsFromInputFile.h"
#include "DisplayTree.h"
#include "InputOutput.h"
using namespace std;

BinaryTreeProgram::BinaryTreeProgram()
{
    basePath = "/Users/devulthakkar/Data Structure II/Team5.BinaryTree/";

    loadAddressIntoTree();
    displayAllWordCounts();

    InputOutput io;

    if (tree.isOutOfBalance())
    {
        io.displayMessageToUser("\nTree is out of balance by more than 4. Auto-balancing...\n");
        io.displayMessageToUser("=== Tree BEFORE Balancing ===\n");
        displayTreeStructure();

        tree.balanceTree();

        io.displayMessageToUser("=== Tree AFTER Balancing ===\n");
        displayTreeStructure();
    }
    else
    {
        io.displayMessageToUser("\nTree is balanced (within 4 levels). No balancing needed.\n");
        io.displayMessageToUser("=== Tree Structure ===\n");
        displayTreeStructure();
    }

    askUserForWordCounts();
}

void BinaryTreeProgram::loadAddressIntoTree()
{
    GenerateWordsFromInputFile wordFile(basePath + "Washingtons Farwell Address.txt");
    string nextWord = wordFile.retrieveNextWord();

    while (nextWord != "")
    {
        tree.addWord(nextWord);
        nextWord = wordFile.retrieveNextWord();
    }
}

void BinaryTreeProgram::displayAllWordCounts()
{
    InputOutput io;
    io.displayMessageToUser("\n=== All Words in Alphabetical Order ===\n");
    tree.printWordsInOrder(tree.getRoot());
}

void BinaryTreeProgram::displayTreeStructure()
{
    InputOutput io;
    DisplayTree displayTree;
    io.displayMessageToUser(displayTree.buildTreeDisplay(tree.getRoot(), ""));
}

void BinaryTreeProgram::askUserForWordCounts()
{
    InputOutput io;
    io.displayMessageToUser("\n=== Word Lookup ===");

    while (true)
    {
        string userWord = io.getInputFromUser("\nEnter a word to look up (or 'quit' to exit): ");

        if (userWord == "" || userWord == "quit")
            return;

        string cleaned = cleanWord(userWord);
        int wordCount = tree.getWordCount(cleaned);

        if (wordCount == 0)
            io.displayMessageToUser("\"" + cleaned + "\" was not found in the address.");
        else
            io.displayMessageToUser("\"" + cleaned + "\" appeared " + to_string(wordCount) + " time(s).");
    }
}

string BinaryTreeProgram::cleanWord(string userWord)
{
    string cleaned = "";

    for (int n = 0; n < userWord.length(); n++)
    {
        if (userWord[n] != ' ')
        {
            char ch = userWord[n];
            if (ch >= 'A' && ch <= 'Z')
                ch = ch + 32;
            cleaned += ch;
        }
    }

    return cleaned;
}
