/*  Lab 08 - Task 3
    Muhammad Saad
    548277
    BSCS-15-D
    27/10/2026
*/

#include <iostream>
#include <stack>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    // Constructor makes sure no child pointer is left uninitialized.
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

Node* createNode(int value) {
    return new Node(value);
}

void preorderIterative(Node* root) {
    if (root == nullptr) return;

    stack<Node*> nodes;
    nodes.push(root);
    while (!nodes.empty()) {
        Node* current = nodes.top();
        nodes.pop();
        cout << current->data << ' ';

        // Push right first because the stack processes the left child first.
        if (current->right != nullptr) nodes.push(current->right);
        if (current->left != nullptr) nodes.push(current->left);
    }
}

void inorderIterative(Node* root) {
    stack<Node*> nodes;
    Node* current = root;

    // Keep moving left and use the stack to remember the nodes above.
    while (current != nullptr || !nodes.empty()) {
        while (current != nullptr) {
            nodes.push(current);
            current = current->left;
        }
        current = nodes.top();
        nodes.pop();
        cout << current->data << ' ';
        current = current->right;
    }
}

int main() {
    Node* root = createNode(40);
    root->left = createNode(20);
    root->right = createNode(60);
    root->left->left = createNode(10);
    root->left->right = createNode(30);
    root->right->left = createNode(50);
    root->right->right = createNode(70);

    cout << "Iterative preorder: ";
    preorderIterative(root);
    cout << "\nIterative inorder: ";
    inorderIterative(root);

    // The stack implementations should both handle an empty tree safely.
    cout << "\nNull preorder: ";
    preorderIterative(nullptr);
    cout << "\nNull inorder: ";
    inorderIterative(nullptr);

    Node* single = createNode(25);
    cout << "\nSingle-node preorder: ";
    preorderIterative(single);
    cout << "\nSingle-node inorder: ";
    inorderIterative(single);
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
