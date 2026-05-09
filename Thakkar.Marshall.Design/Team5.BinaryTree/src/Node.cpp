//Devul Thakkar
//Jalaya Marshall
#include "Node.h"

Node::~Node()
{
    // Set left and right pointers to nullptr so they are not left dangling
    // after the node is deleted by TheTree's destructor.
}

Node::Node(string value)
{
    // Store the given value as the word for this node and set left and
    // right pointers to nullptr.
}

void Node::increment()
{
    // Increase the count by one each time this word is encountered again
    // in the input file, so duplicates are tracked instead of creating
    // separate nodes.
}

string Node::getWord()
{
    // Return the word stored in this node so other classes can access it
    // for comparison, display, and searching purposes.
}

int Node::getCount()
{
    // Return the current count for this word so other classes can display
    // how many times the word appeared in the input file.
}
