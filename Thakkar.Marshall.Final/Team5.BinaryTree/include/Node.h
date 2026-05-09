//Devul Thakkar
//Jalaya Marshall
#ifndef NODE_H
#define NODE_H

#include <string>
using namespace std;

class Node
{
public:
    Node* left;
    Node* right;

    ~Node();
    Node(string value);
    void increment();
    string getWord();
    int getCount();

private:
    string word;
    int count = 1;
};

#endif
