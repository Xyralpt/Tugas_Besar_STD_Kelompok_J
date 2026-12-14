#include "../../BST/header/nilaiBST.h"

void inOrder(adrBST root) {
    if (root != nullptr) {
        inOrder(root->left);
        cout << root->info.nomorPO << endl;
        inOrder(root->right);
    }
}

void preOrder(adrBST root) {
    if (root != nullptr) {
        cout << root->info.nomorPO << endl;
        preOrder(root->left);
        preOrder(root->right);
    }
}

void postOrder(adrBST root) {
    if (root != nullptr) {
        postOrder(root->left);
        postOrder(root->right);
        cout << root->info.nomorPO << endl;
    }
}
