/*  Lab 08 - Task 1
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

    // A new node starts with no left or right child.
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

Node* createNode(int value) {
    return new Node(value);
}

void inorder(Node* root) {
    if (root == nullptr) return; // Stop when this part of the tree is empty
    inorder(root->left);
    cout << root->data << ' '; // Print after visiting the left subtree
    inorder(root->right);
}

void preorder(Node* root) {
    if (root == nullptr) return;
    cout << root->data << ' '; // Visit the root before its children
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node* root) {
    if (root == nullptr) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << ' '; // The root is visited last
}

int main() {
    // Build the tree directly as required in the lab.
    Node* root = createNode(40);
    root->left = createNode(20);
    root->right = createNode(60);
    root->left->left = createNode(10);
    root->left->right = createNode(30);
    root->right->left = createNode(50);
    root->right->right = createNode(70);

    cout << "Inorder: ";
    inorder(root);
    cout << "\nPreorder: ";
    preorder(root);
    cout << "\nPostorder: ";
    postorder(root);

    // Test the null base case separately.
    cout << "\n\nNull tree inorder: ";
    inorder(nullptr);

    // A single node should print the same value in all DFS traversals.
    Node* single = createNode(25);
    cout << "\nSingle-node inorder: ";
    inorder(single);
    cout << "\nSingle-node preorder: ";
    preorder(single);
    cout << "\nSingle-node postorder: ";
    postorder(single);
    cout << '\n';

    delete single;
    delete root->left->left;
    delete root->left->right;
    delete root->right->left;
    delete root->right->right;
    delete root->left;
    delete root->right;
    delete root;
    return 0;
}
