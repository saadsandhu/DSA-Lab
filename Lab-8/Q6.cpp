/*  Lab 08 - Task 6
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

    // Construct nodes consistently for both test BSTs.
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

Node* insertRecursive(Node* root, int value) {
    if (root == nullptr) return new Node(value);
    if (value < root->data) root->left = insertRecursive(root->left, value);
    else if (value > root->data) root->right = insertRecursive(root->right, value);
    return root;
}

Node* insertIterative(Node* root, int value) {
    if (root == nullptr) return new Node(value);

    Node* current = root;
    while (true) {
        // A duplicate is already in the tree, so nothing is inserted.
        if (value == current->data) return root;
        if (value < current->data) {
            if (current->left == nullptr) {
                current->left = new Node(value);
                return root;
            }
            current = current->left;
        } else {
            if (current->right == nullptr) {
                current->right = new Node(value);
                return root;
            }
            current = current->right;
        }
    }
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << ' ';
    inorder(root->right);
}

void preorder(Node* root) {
    if (root == nullptr) return;
    cout << root->data << ' ';
    preorder(root->left);
    preorder(root->right);
}

void deleteTree(Node* root) {
    if (root == nullptr) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

Node* searchIterative(Node* root, int key) {
    while (root != nullptr) {
        if (root->data == key) return root;
        if (key < root->data) root = root->left;
        else root = root->right;
    }
    return nullptr;
}

int main() {
    Node* recursiveTree = nullptr;
    Node* iterativeTree = nullptr;
    int initial[] = {40, 20, 60, 10, 30, 50, 70};

    // Build matching BSTs using the two required insertion methods.
    for (int value : initial) {
        recursiveTree = insertRecursive(recursiveTree, value);
        iterativeTree = insertIterative(iterativeTree, value);
    }

    recursiveTree = insertRecursive(recursiveTree, 25);
    recursiveTree = insertRecursive(recursiveTree, 20);
    iterativeTree = insertIterative(iterativeTree, 25);
    iterativeTree = insertIterative(iterativeTree, 20); // Duplicate ignored

    // Inorder and preorder should match for both trees.
    cout << "Recursive inorder: ";
    inorder(recursiveTree);
    cout << "\nIterative inorder: ";
    inorder(iterativeTree);
    cout << "\nRecursive preorder: ";
    preorder(recursiveTree);
    cout << "\nIterative preorder: ";
    preorder(iterativeTree);

    Node* skewed = nullptr;
    int skewedValues[] = {10, 20, 30, 40, 50};
    for (int value : skewedValues) {
        skewed = insertIterative(skewed, value);
    }

    Node* found = searchIterative(skewed, 50);
    cout << "\n\nSkewed tree search for 50: "
         << (found != nullptr ? "Found" : "Not found")
         << "\nNodes compared: 10 -> 20 -> 30 -> 40 -> 50 (5 nodes).\n";
    cout << "Skewed insertion causes O(n) search height; a balanced BST "
         << "has O(log n) search height.\n";

    deleteTree(recursiveTree);
    deleteTree(iterativeTree);
    deleteTree(skewed);
    return 0;
}
