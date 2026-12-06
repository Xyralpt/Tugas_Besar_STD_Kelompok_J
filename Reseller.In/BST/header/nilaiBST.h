
#ifndef BST_H_INCLUDED
#define BST_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;

struct TransaksiPengadaan {
    string nomorPO;
    string idReseller;
    string idPemasok;
    string namaProduk;
    int jumlahBarang;
    float totalBiaya;
    string tanggalPengadaan;
    string statusPengadaan;
};

typedef TransaksiPengadaan infotypeBST;
typedef struct elemenBST *adrBST;

struct elemenBST {
    infotypeBST info;
    adrBST left;
    adrBST right;
};

struct BST {
    adrBST first;
};

bool lebihKecil(string x, string y);
bool isEmptyBST(BST B);
void createBST(BST &B);
adrBST allocateNode(infotypeBST x);
void deallocateNode(adrBST &p);

adrBST findNode(BST B, string nomorPO);
void insertNode(BST &B, adrBST p);
adrBST deleteNode(adrBST root, string nomorPO);

void inOrder(BST B);
void preOrder(BST B);
void postOrder(BST B);

adrBST findMin(adrBST root);
adrBST findMax(adrBST root);
int heightBST(adrBST root);
int countNode(adrBST root);

#endif // NILAIBST_H_INCLUDED
