//Devul Thakkar
//Jalaya Marshall
#include "TheTree.h"
#include <iostream>
using namespace std;

TheTree::TheTree()
{
    root = nullptr;
}

TheTree::~TheTree()
{
    deleteAllNodes(root);
}

void TheTree::addWord(string word)
{
    if (root == nullptr)
    {
        root = new Node(word);
        return;
    }

    Node* current = root;

    while (true)
    {
        if (word == current->getWord())
        {
            current->increment();
            return;
        }

        if (word < current->getWord())
        {
            if (current->left == nullptr)
            {
                current->left = new Node(word);
                return;
            }
            current = current->left;
        }
        else
        {
            if (current->right == nullptr)
            {
                current->right = new Node(word);
                return;
            }
            current = current->right;
        }
    }
}

int TheTree::getWordCount(string word)
{
    Node* current = root;

    while (current != nullptr)
    {
        if (word == current->getWord())
            return current->getCount();

        if (word < current->getWord())
            current = current->left;
        else
            current = current->right;
    }

    return 0;
}

Node* TheTree::getRoot()
{
    return root;
}

bool TheTree::isOutOfBalance()
{
    if (root == nullptr)
        return false;

    int leftHeight = getHeight(root->left);
    int rightHeight = getHeight(root->right);
    int difference = leftHeight - rightHeight;

    if (difference < 0)
        difference = difference * -1; //manual absolute value

    return difference > 4;
}

void TheTree::balanceTree()
{
    int nodeCount = countNodes(root);
    Node** sortedArray = new Node*[nodeCount];
    int index = 0;

    fillSortedArray(root, sortedArray, index);

    root = buildBalancedTree(sortedArray, 0, nodeCount - 1);

    delete[] sortedArray;
}

void TheTree::printWordsInOrder(Node* current)
{
    if (current == nullptr)
        return;

    printWordsInOrder(current->left);
    cout << current->getWord() << " " << current->getCount() << endl;
    printWordsInOrder(current->right);
}

int TheTree::getHeight(Node* current)
{
    if (current == nullptr)
        return 0;

    int leftHeight = getHeight(current->left);
    int rightHeight = getHeight(current->right);

    if (leftHeight > rightHeight)
        return leftHeight + 1;

    return rightHeight + 1;
}

int TheTree::countNodes(Node* current)
{
    if (current == nullptr)
        return 0;

    return 1 + countNodes(current->left) + countNodes(current->right);
}

void TheTree::fillSortedArray(Node* current, Node** sortedArray, int& index) //index passed by reference to persist across recursive calls
{
    if (current == nullptr)
        return;

    fillSortedArray(current->left, sortedArray, index);

    sortedArray[index] = current;
    index++;

    fillSortedArray(current->right, sortedArray, index);
}

Node* TheTree::buildBalancedTree(Node** sortedArray, int start, int end)
{
    if (start > end)
        return nullptr;

    int mid = (start + end) / 2; //pick the middle to keep it balanced

    Node* node = sortedArray[mid];
    node->left = buildBalancedTree(sortedArray, start, mid - 1);
    node->right = buildBalancedTree(sortedArray, mid + 1, end);

    return node;
}

void TheTree::deleteAllNodes(Node* current) //post-order so children are deleted before the parent
{
    if (current == nullptr)
        return;

    deleteAllNodes(current->left);
    deleteAllNodes(current->right);
    delete current;
}
