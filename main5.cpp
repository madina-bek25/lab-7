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