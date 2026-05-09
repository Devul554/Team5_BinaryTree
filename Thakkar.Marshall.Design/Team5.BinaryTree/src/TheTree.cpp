//Devul Thakkar
//Jalaya Marshall
#include "TheTree.h"

TheTree::TheTree()
{
}

TheTree::~TheTree()
{
    // Call deleteAllNodes starting from the root to recursively free all
    // memory that was allocated with new during insertion. This prevents
    // memory leaks when the tree goes out of scope.
}

void TheTree::addWord(string word)
{
    // If the tree is empty, create a new Node with the word and set it as
    // the root, then return. Otherwise start at the root and walk down the
    // tree using a while loop. At each node, compare the word to the current
    // node's word. If they match, call increment to increase the count and
    // return. If the word comes before alphabetically, check the left child —
    // if it is null, create a new Node there and return, otherwise move left.
    // If the word comes after, do the same on the right side.
}

int TheTree::getWordCount(string word)
{
    // Start at the root and walk down the tree using a while loop. At each
    // node, compare the word to the current node's word. If they match,
    // return that node's count. If the word comes before alphabetically,
    // move to the left child. If after, move to the right child. If the
    // loop reaches a null node, the word was not found — return zero.
}

Node* TheTree::getRoot()
{
    // Return the root node of the tree so other classes like DisplayTree can
    // access the tree structure for display purposes.
}

bool TheTree::isOutOfBalance()
{
    // Check if the tree is out of balance by comparing the height of the left
    // subtree to the height of the right subtree. Use the recursive getHeight
    // method on both sides. Calculate the absolute difference between the two
    // heights manually by multiplying by negative one if the result is below
    // zero. If the difference is greater than 4, the tree is out of balance.
    // If root is null, the tree is balanced by default.
}

void TheTree::balanceTree()
{
    // Count the total number of nodes using countNodes. Create a Node pointer
    // array of that size. Use fillSortedArray with in-order traversal to fill
    // the array with all nodes in sorted order. Then call buildBalancedTree
    // with the full range of the array to rebuild the tree from the middle out,
    // producing a balanced structure. Assign the result back to root. Delete the
    // temporary array when done.
}

void TheTree::printWordsInOrder(Node* current)
{
    // Recursive in-order traversal. If current is null, return immediately.
    // Otherwise recurse into the left subtree first, then print the current
    // node's word and count on one line, then recurse into the right subtree.
    // This produces output in alphabetical order because of how binary search
    // trees are structured.
}

int TheTree::getHeight(Node* current)
{
    // Recursive method to calculate the height of a subtree. If current is
    // null, return zero. Otherwise get the height of the left subtree and the
    // height of the right subtree recursively. Return whichever is larger
    // plus one to account for the current level.
}

int TheTree::countNodes(Node* current)
{
    // Recursive method to count every node in the tree. If current is null,
    // return zero. Otherwise return one plus the count of the left subtree
    // plus the count of the right subtree.
}

void TheTree::fillSortedArray(Node* current, Node** sortedArray, int& index)
{
    // Recursive in-order traversal that fills a Node pointer array in sorted
    // order. If current is null, return. Otherwise recurse left first, then
    // place the current node into the array at the current index position and
    // increment the index, then recurse right. The index is passed by reference
    // so it persists across recursive calls.
}

Node* TheTree::buildBalancedTree(Node** sortedArray, int start, int end)
{
    // Recursive method to rebuild a balanced tree from a sorted array of node
    // pointers. If start is greater than end, return null. Find the middle
    // index between start and end. Take the node at that middle position and
    // set its left child to the result of recursing on the left half, and its
    // right child to the result of recursing on the right half. Return the
    // middle node. This divide-and-conquer approach produces a balanced tree.
}

void TheTree::deleteAllNodes(Node* current)
{
    // Recursive post-order traversal to delete every node. If current is null,
    // return. Otherwise recurse into the left subtree first, then the right
    // subtree, then delete the current node. Post-order is used so that
    // children are deleted before their parent, avoiding dangling pointers.
}
