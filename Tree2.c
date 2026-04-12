#include <stdio.h>
#include <stdlib.h>

typedef struct TreeNode {
    int data;
    struct TreeNode* left;
    struct TreeNode* right;
} TreeNode;

typedef struct {
    TreeNode* root;
} BinarySearchTree;

TreeNode* createNode(int data) {
    TreeNode* newNode = (TreeNode*)malloc(sizeof(TreeNode));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

TreeNode* insertNode(TreeNode* root, int key) {
    if (root == NULL)
        return createNode(key);

    if (key < root->data)
        root->left = insertNode(root->left, key);
    else if (key > root->data)
        root->right = insertNode(root->right, key);

    return root;
}

void in_order_traversal(TreeNode* root) {
    if (root == NULL)
        return;

    in_order_traversal(root->left);
    printf("%d ", root->data);
    in_order_traversal(root->right);
}

void post_order_traversal(TreeNode* root) {
    if (root == NULL)
        return;

    post_order_traversal(root->left);
    post_order_traversal(root->right);
    printf("%d ", root->data);
}

int main() {
    BinarySearchTree bst;
    bst.root = NULL;

    bst.root = insertNode(bst.root, 50);
    insertNode(bst.root, 30);
    insertNode(bst.root, 70);
    insertNode(bst.root, 20);
    insertNode(bst.root, 40);
    insertNode(bst.root, 60);
    insertNode(bst.root, 80);

    printf("In-order Traversal: ");
    in_order_traversal(bst.root);

    printf("\nPost-order Traversal: ");
    post_order_traversal(bst.root);

    return 0;
}