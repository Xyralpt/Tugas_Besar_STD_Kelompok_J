#ifndef RESELLER_H_INCLUDED
#define RESELLER_H_INCLUDED
#include "kerjasamapemasokan.h"
#include <string>
#include <iostream>
using namespace std;

struct Reseller {
    string idReseller;
    string nama;
    string kontak;
};
typedef Reseller infotypeReseller;
typedef struct elemenReseller *adrReseller;

struct elemenReseller {
    infotypeReseller info;
    adrReseller prev;
    adrReseller next;
    ListKerjaSama daftarKerjaSama;
};
struct ListReseller {
    adrReseller first;
    adrReseller last;
};

bool isEmptyReseller(ListReseller L);
void createListReseller(ListReseller &L);
adrReseller allocateReseller(infotypeReseller x);
void deallocateReseller(adrReseller &p);
adrReseller findReseller(ListReseller L, string y);
void insertFirstReseller(ListReseller &L, adrReseller p);
void insertAfterReseller(ListReseller &L, adrReseller p, adrReseller q);
void insertLastReseller(ListReseller &L, adrReseller p);
void deleteFirstReseller(ListReseller &L, adrReseller &p);
void deleteLastReseller(ListReseller &L, adrReseller &p);
void deleteAfterReseller(ListReseller &L, adrReseller q, adrReseller &p);
void showReseller(ListReseller L);
bool isPemasokUsed(ListReseller L, adrPemasok p);
void inputReseller(infotypeReseller &x);

#endif // RESELLER_H_INCLUDED

