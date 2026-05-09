//Devul Thakkar
//Jalaya Marshall
#ifndef THETREE_H
#define THETREE_H

#include <string>
#include "Node.h"
using namespace std;

class TheTree
{
public:
    TheTree();
    ~TheTree();
    void addWord(string word);
    int getWordCount(string word);
    void printWordsInOrder(Node* current);
    Node* getRoot();
    bool isOutOfBalance();
    void balanceTree();

private:
    Node* root;
    int getHeight(Node* current);
    int countNodes(Node* current);
    void fillSortedArray(Node* current, Node** sortedArray, int& index);
    Node* buildBalancedTree(Node** sortedArray, int start, int end);
    void deleteAllNodes(Node* current);
};

#endif
