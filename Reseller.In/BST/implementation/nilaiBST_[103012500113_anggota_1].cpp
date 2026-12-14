#include "../../BST/header/nilaiBST.h"

bool lebihKecil(string x, string y) {
    return x < y;
}

bool isEmptyBST(BST B) {
    return B.first == nullptr;
}

// Membuat BST kosong
void createBST(BST &B) {
    B.first = nullptr;
}

adrBST allocateNode(infotypeBST x) {
    adrBST p;

    p = new elemenBST;
    p->info = x;
    p->left = nullptr;
    p->right = nullptr;

    return p;
}

void deallocateNode(adrBST &p) {
    p = nullptr;
}

adrBST findNode(BST B, string nomorPO) {
    adrBST p;

    p = B.first;

    while (p != nullptr && p->info.nomorPO != nomorPO) {
        if (lebihKecil(nomorPO, p->info.nomorPO)) {
            p = p->left;
        } else {
            p = p->right;
        }
    }
    return p;
}

void insertNode(adrBST &root, adrBST p) {
    if (p == nullptr) {
        return;
    }
    if (root == nullptr) {
        root = p;
    } else if (lebihKecil(p->info.nomorPO, root->info.nomorPO)) {
        insertNode(root->left, p);
    } else if (lebihKecil(root->info.nomorPO, p->info.nomorPO)) {
        insertNode(root->right, p);
    } else {
        cout << "Nomor PO sudah terdaftar." << endl;
        deallocateNode(p);
    }
}

adrBST findMin(adrBST root) {
    if (root == nullptr || root->left == nullptr) {
        return root;
    }

    return findMin(root->left);
}

adrBST findMax(adrBST root) {
    if (root == nullptr || root->right == nullptr) {
        return root;
    }

    return findMax(root->right);
}

adrBST deleteNode(adrBST root, string nomorPO) {
    adrBST p;

    if (root == nullptr) {
        return root;
    } else if (nomorPO < root->info.nomorPO) {
        root->left = deleteNode(root->left, nomorPO);
    } else if (nomorPO > root->info.nomorPO) {
        root->right = deleteNode(root->right, nomorPO);
    } else {
        if (root->left == nullptr) {
            p = root;
            root = root->right;
            deallocateNode(p);
        } else if (root->right == nullptr) {
            p = root;
            root = root->left;
            deallocateNode(p);
        } else {
            p = findMin(root->right);
            root->info = p->info;
            root->right = deleteNode(root->right, p->info.nomorPO);
        }
    }
    return root;
}

int heightBST(adrBST root) {
    if (root == nullptr) {
        return 0;
    }
    if (heightBST(root->left) > heightBST(root->right)) {
        return 1 + heightBST(root->left);
    }
    return 1 + heightBST(root->right);
}

int countNode(adrBST root) {
    if (root == nullptr) {
        return 0;
    }
    return 1 + countNode(root->left) + countNode(root->right);
}
