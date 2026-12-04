/*  Lab 08 - Task 5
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

    // Every inserted key gets its own node with empty children.
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

Node* insertRecursive(Node* root, int value) {
    if (root == nullptr) return new Node(value);
    if (value < root->data) root->left = insertRecursive(root->left, value);
    else if (value > root->data) root->right = insertRecursive(root->right, value);
    // Equal values are ignored so the BST keeps unique keys.
    return root;
}

Node* searchRecursive(Node* root, int key) {
    if (root == nullptr) return nullptr;
    if (root->data == key) return root;
    if (key < root->data) return searchRecursive(root->left, key);
    return searchRecursive(root->right, key);
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << ' ';
    inorder(root->right);
}

void deleteTree(Node* root) {
    if (root == nullptr) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main() {
    Node* root = nullptr;
    int initial[] = {40, 20, 60, 10, 30, 50, 70};
    // Assign back the returned root after every insertion.
    for (int value : initial) {
        root = insertRecursive(root, value);
    }

    root = insertRecursive(root, 25);
    cout << "Inorder after inserting 25: ";
    inorder(root);

    root = insertRecursive(root, 20);
    cout << "\nInorder after duplicate insert 20: ";
    inorder(root);

    cout << "\nSearch 25: "
         << (searchRecursive(root, 25) != nullptr ? "Found" : "Not found") << '\n';

    deleteTree(root);
    return 0;
}
