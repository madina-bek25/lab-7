#include <iostream>
#include <windows.h>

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


int main() {
    SetConsoleOutputCP(65001);
    
    TreeNode* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);

    std::cout << "Прямой обход (Pre-order): ";
    printPreOrder(root);
    std::cout << "\n";

    std::cout << "Обратный обход (Post-order): ";
    printPostOrder(root);
    std::cout << "\n";

    // Освобождение памяти
    delete root->left->left;
    delete root->left->right;
    delete root->left;
    delete root->right;
    delete root;

    return 0;
}