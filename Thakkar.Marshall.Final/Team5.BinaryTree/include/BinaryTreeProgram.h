//Devul Thakkar
//Jalaya Marshall
#ifndef BINARYTREEPROGRAM_H
#define BINARYTREEPROGRAM_H

#include <string>
#include "TheTree.h"
using namespace std;

class BinaryTreeProgram
{
public:
    BinaryTreeProgram();

private:
    string basePath;
    TheTree tree;
    void loadAddressIntoTree();
    void displayAllWordCounts();
    void displayTreeStructure();
    void askUserForWordCounts();
    string cleanWord(string userWord);
};

#endif
