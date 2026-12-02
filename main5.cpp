#include <iostream>

struct TreeNode {
    int value;
    TreeNode* left;
    TreeNode* right;
};

// Функция для создания нового узла
TreeNode* createNode(int val) {
    TreeNode* newNode = new TreeNode;
    newNode->value = val;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

// Рекурсивный прямой обход 
void printPreOrder(TreeNode* root) {
    if (root == nullptr) return; 
    
    std::cout << root->value << " ";
    printPreOrder(root->left); 
    printPreOrder(root->right);
}

// Рекурсивный обратный обход 
void printPostOrder(TreeNode* root) {
    if (root == nullptr) return;
    
    printPostOrder(root->left);
    printPostOrder(root->right);
    std::cout << root->value << " ";
}