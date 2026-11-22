#ifndef PEMASOK_H_INCLUDED
#define PEMASOK_H_INCLUDED
#include <string>
#include <iostream>
using namespace std;

struct Pemasok {
    string idPemasok;
    string namaPerusahaan;
    string kontak;
};
typedef Pemasok infotypePemasok;
typedef struct elemenPemasok *adrPemasok;

struct elemenPemasok {
    infotypePemasok info;
    adrPemasok next;
};
struct ListPemasok {
    adrPemasok first;
};

bool isEmptyPemasok(ListPemasok L);
void createListPemasok(ListPemasok &L);
adrPemasok allocatePemasok(infotypePemasok x);
void deallocatePemasok(adrPemasok &p);
adrPemasok findPemasok(ListPemasok L, string y);
void insertFirstPemasok(ListPemasok &L, adrPemasok p);
void insertAfterPemasok(ListPemasok &L, adrPemasok p, adrPemasok q);
void insertLastPemasok(ListPemasok &L, adrPemasok p);
void deleteFirstPemasok(ListPemasok &L, adrPemasok &p);
void deleteLastPemasok(ListPemasok &L, adrPemasok &p);
void deleteAfterPemasok(ListPemasok &L, adrPemasok q, adrPemasok &p);
void showPemasok(ListPemasok L);
void inputPemasok(infotypePemasok &x);

#endif // PEMASOK_H_INCLUDED
