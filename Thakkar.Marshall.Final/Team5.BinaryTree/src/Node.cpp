//Devul Thakkar
//Jalaya Marshall
#include "Node.h"

Node::~Node()
{
    left = nullptr;
    right = nullptr;
}

Node::Node(string value)
{
    word = value;
    left = nullptr;
    right = nullptr;
}

void Node::increment()
{
    count++;
}

string Node::getWord()
{
    return word;
}

int Node::getCount()
{
    return count;
}
