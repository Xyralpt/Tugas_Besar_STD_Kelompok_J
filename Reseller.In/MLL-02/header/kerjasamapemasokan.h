#ifndef KERJASAMAPEMASOKAN_H_INCLUDED
#define KERJASAMAPEMASOKAN_H_INCLUDED
#include "pemasok.h"
#include <string>
#include <iostream>
using namespace std;

struct KerjaSamaPemasokan {
    string tanggalMulai;
    string jenisProduk;
    int stok;
    float hargaModal;
    string ketentuanPembayaran;
};
typedef KerjaSamaPemasokan infotypeKerjaSama;
typedef struct elemenKerjaSama *adrKerjaSama;

struct elemenKerjaSama {
    infotypeKerjaSama info;
    adrKerjaSama next;
    adrKerjaSama prev;
    adrPemasok pemasok;
};
struct ListKerjaSama {
    adrKerjaSama first;
};

bool isEmptyKerjaSama(ListKerjaSama L);
void createListKerjaSama(ListKerjaSama &L);
adrKerjaSama allocateKerjaSama(infotypeKerjaSama x, adrPemasok p);
void deallocateKerjaSama(adrKerjaSama &p);
adrKerjaSama findKerjaSama(ListKerjaSama L, string y);
adrKerjaSama findKerjaSamaByPemasok(ListKerjaSama L, string y);
void insertFirstKerjaSama(ListKerjaSama &L, adrKerjaSama p);
void insertAfterKerjaSama(ListKerjaSama &L, adrKerjaSama p, adrKerjaSama q);
void insertLastKerjaSama(ListKerjaSama &L, adrKerjaSama p);
void deleteFirstKerjaSama(ListKerjaSama &L, adrKerjaSama &p);
void deleteLastKerjaSama(ListKerjaSama &L, adrKerjaSama &p);
void deleteAfterKerjaSama(ListKerjaSama &L, adrKerjaSama q, adrKerjaSama &p);
void showKerjaSama(ListKerjaSama L);
void inputKerjaSama(infotypeKerjaSama &x);

#endif // KERJASAMAPEMASOKAN_H_INCLUDED
