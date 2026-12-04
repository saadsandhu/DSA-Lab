/*  Lab 08 - Task 2
    Muhammad Saad
    548277
    BSCS-15-D
    27/10/2026
*/

#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    // Initialize both child pointers when the node is created.
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

Node* createNode(int value) {
    return new Node(value);
}

void levelOrder(Node* root) {
    if (root == nullptr) return; // Empty trees do not need a queue

    queue<Node*> nodes;
    nodes.push(root);
    while (!nodes.empty()) {
        Node* current = nodes.front();
        nodes.pop();
        cout << current->data << ' ';

        // Add existing children in left-to-right order.
        if (current->left != nullptr) nodes.push(current->left);
        if (current->right != nullptr) nodes.push(current->right);
    }
}

int main() {
    // Link the nodes so the shape matches the lab tree.
    Node* root = createNode(40);
    root->left = createNode(20);
    root->right = createNode(60);
    root->left->left = createNode(10);
    root->left->right = createNode(30);
    root->right->left = createNode(50);
    root->right->right = createNode(70);

    cout << "Level order: ";
    levelOrder(root);

    // These extra tests cover the empty and single-node cases.
    cout << "\nEmpty tree: ";
    levelOrder(nullptr);

    Node* single = createNode(25);
    cout << "\nSingle-node tree: ";
    levelOrder(single);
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
