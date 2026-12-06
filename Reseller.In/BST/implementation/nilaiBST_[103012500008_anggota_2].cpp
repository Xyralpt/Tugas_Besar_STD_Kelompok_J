#include "../../BST/header/nilaiBST.h"

void inOrder(BST B) {
    if (B.first != nullptr) {
        adrBST p;

        p = B.first;

        inOrder(BST{p->left});
        cout << p->info.nomorPO << " ";
        inOrder(BST{p->right});
    }
}

void preOrder(BST B) {
    if (B.first != nullptr) {
        adrBST p;

        p = B.first;

        cout << p->info.nomorPO << " ";
        preOrder(BST{p->left});
        preOrder(BST{p->right});
    }
}

void postOrder(BST B) {
    if (B.first != nullptr) {
        adrBST p;

        p = B.first;

        postOrder(BST{p->left});
        postOrder(BST{p->right});
        cout << p->info.nomorPO << " ";
    }
}
