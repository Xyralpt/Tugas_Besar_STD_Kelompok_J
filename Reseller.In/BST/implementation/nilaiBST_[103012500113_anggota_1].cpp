#include "../../BST/header/nilaiBST.h"
#include <cmath>
#include <stdexcept>

bool lebihKecil(string x, string y) {
    return x < y;
}

bool isEmptyBST(BST L) {
    return L.first == nullptr;
}

void createBST(BST &L) {
    L.first = nullptr;
}

adrNode allocateNode(infotypeTransaksi x) {
    adrNode p = new nodeTransaksi;
    p->info = x;
    p->left = nullptr;
    p->right = nullptr;
    return p;
}

void deallocateNode(adrNode &p) {
    if (p != nullptr) {
        delete p;
        p = nullptr;
    }
}

adrNode findNode(BST L, string y) {
    adrNode p = L.first;

    while (p != nullptr && p->info.nomorPO != y) {
        if (lebihKecil(y, p->info.nomorPO)) {
            p = p->left;
        } else {
            p = p->right;
        }
    }

    return p;
}

void insertBantu(adrNode &p, adrNode q) {
    if (p == nullptr) {
        p = q;
    } else if (lebihKecil(q->info.nomorPO, p->info.nomorPO)) {
        insertBantu(p->left, q);
    } else if (lebihKecil(p->info.nomorPO, q->info.nomorPO)) {
        insertBantu(p->right, q);
    } else {
        deallocateNode(q);
    }
}

void insertNode(BST &L, adrNode p) {
    if (p != nullptr) {
        p->left = nullptr;
        p->right = nullptr;
        insertBantu(L.first, p);
    }
}

void deleteBantu(adrNode &p, string y) {
    if (p == nullptr) {
        return;
    }

    if (lebihKecil(y, p->info.nomorPO)) {
        deleteBantu(p->left, y);
    } else if (lebihKecil(p->info.nomorPO, y)) {
        deleteBantu(p->right, y);
    } else {
        adrNode q = p;

        if (p->left == nullptr) {
            p = p->right;
            deallocateNode(q);
        } else if (p->right == nullptr) {
            p = p->left;
            deallocateNode(q);
        } else {
            adrNode z = p->right;

            while (z->left != nullptr) {
                z = z->left;
            }

            p->info = z->info;
            deleteBantu(p->right, z->info.nomorPO);
        }
    }
}
void deleteNode(BST &L, adrNode &p) {
    if (p != nullptr) {
        string y = p->info.nomorPO;
        deleteBantu(L.first, y);
        p = nullptr;
    }
}
void deleteByPO(BST &L, string y) {
    deleteBantu(L.first, y);
}

