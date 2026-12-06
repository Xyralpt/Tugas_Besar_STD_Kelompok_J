#ifndef KHUSUS_H_INCLUDED
#define KHUSUS_H_INCLUDED
#include "../MLL-02/header/reseller.h"
#include "../MLL-02/header/nilaiBST.h"

// utama
void transaksiPengadaan(ListReseller &LR, BST &B)
void simpanTransaksiBST(BST &B, infotypeBST x);
void tampilResellerPengadaanTerbanyak(ListReseller LR, BST B);
void tampilPendapatanAplikasi(BST B);

// pembantu
void insertBSTKhusus(adrBST &root, adrBST p)
string ubahAngkaKeString(int angka)
string generateNomorPO(BST B);
int hitungPengadaan(adrBST root, string idReseller)
float hitungPengeluaran(adrBST root, string idReseller)
float hitungPendapatan(adrBST root)
void simpanTransaksiBST(BST &B, infotypeBST x)

#endif // KHUSUS_H_INCLUDED
