#ifndef NILAIBST_H_INCLUDED
#define NILAIBST_H_INCLUDED
#include <string>
#include <iostream>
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
typedef TransaksiPengadaan infotypeTransaksi;
typedef struct nodeTransaksi *adrNode;

struct nodeTransaksi {
    infotypeTransaksi info;
    adrNode left;
    adrNode right;
};
struct BST {
    adrNode first;
};

bool lebihKecil(string x, string y);
bool isEmptyBST(BST L);
void createBST(BST &L);
adrNode allocateNode(infotypeTransaksi x);
void deallocateNode(adrNode &p);
adrNode findNode(BST L, string y);
void insertNode(BST &L, adrNode p);
void deleteNode(BST &L, adrNode &p);
void deleteByPO(BST &L, string y);
void inOrder(BST L);
void preOrder(BST L);
void postOrder(BST L);
adrNode findMin(BST L);
adrNode findMax(BST L);
int heightBST(BST L);
int countNode(BST L);
void inputTransaksi(infotypeTransaksi &x);
#endif


#endif // NILAIBST_H_INCLUDED
