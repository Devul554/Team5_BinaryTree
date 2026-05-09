//Devul Thakkar
//Jalaya Marshall
#include "DisplayTree.h"
using namespace std;

string DisplayTree::buildTreeDisplay(Node* current, string indent)
{
    if (current == nullptr)
        return "";

    string output = "";

    output += buildTreeDisplay(current->right, indent + "        "); //right first so the tree prints sideways

    output += indent + current->getWord() + "(" + to_string(current->getCount()) + ")\n";

    output += buildTreeDisplay(current->left, indent + "        ");

    return output;
}
