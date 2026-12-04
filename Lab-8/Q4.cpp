/*  Lab 08 - Task 4
    Muhammad Saad
    548277
    BSCS-15-D
    27/10/2026
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    // A BST node keeps the key and pointers to smaller/larger subtrees.
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

Node* createNode(int value) {
    return new Node(value);
}

Node* searchRecursive(Node* root, int key) {
    if (root == nullptr) return nullptr;
    if (root->data == key) return root;
    // Smaller keys belong in the left side of a BST.
    if (key < root->data) return searchRecursive(root->left, key);
    return searchRecursive(root->right, key);
}

Node* searchIterative(Node* root, int key) {
    while (root != nullptr) {
        if (root->data == key) return root;
        // Follow only one path instead of checking the whole tree.
        if (key < root->data) root = root->left;
        else root = root->right;
    }
    return nullptr;
}

void printSearchResult(Node* root, int key, bool recursive) {
    Node* result = recursive ? searchRecursive(root, key) : searchIterative(root, key);
    // Print which version was tested and whether the key was found.
    cout << (recursive ? "Recursive " : "Iterative ")
         << "search " << key << ": "
         << (result != nullptr ? "Found" : "Not found") << '\n';
}

int main() {
    // Build the same seven-node BST used in the previous tasks.
    Node* root = createNode(40);
    root->left = createNode(20);
    root->right = createNode(60);
    root->left->left = createNode(10);
    root->left->right = createNode(30);
    root->right->left = createNode(50);
    root->right->right = createNode(70);

    int keys[] = {40, 10, 70, 25};
    for (int key : keys) {
        printSearchResult(root, key, true);
        printSearchResult(root, key, false);
    }

    cout << "Recursive search 25 on empty tree: "
         << (searchRecursive(nullptr, 25) != nullptr ? "Found" : "Not found") << '\n';
    cout << "Iterative search 25 on empty tree: "
         << (searchIterative(nullptr, 25) != nullptr ? "Found" : "Not found") << '\n';
    cout << "Search 25 visits: 40 -> 20 -> 30 -> null (not found).\n";

    delete root->left->left;
    delete root->left->right;
    delete root->right->left;
    delete root->right->right;
    delete root->left;
    delete root->right;
    delete root;
    return 0;
}
