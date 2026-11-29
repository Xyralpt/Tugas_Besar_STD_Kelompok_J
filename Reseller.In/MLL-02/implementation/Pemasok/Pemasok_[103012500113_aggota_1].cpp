#include "../../header/pemasok.h"

bool isEmptyPemasok(ListPemasok L) {
    return L.first == nullptr;
}

void createListPemasok(ListPemasok &L) {
    L.first = nullptr;
}

adrPemasok allocatePemasok(infotypePemasok x) {
    adrPemasok p = new elemenPemasok;
    p->info = x;
    p->next = nullptr;
    return p;
}

void deallocatePemasok(adrPemasok &p) {
    if (p != nullptr) {
        p = nullptr;
    }
}

adrPemasok findPemasok(ListPemasok L, string y) {
    adrPemasok p = L.first;

    while (p != nullptr && p->info.idPemasok != y) {
        p = p->next;
    }
    return p;
}

void insertFirstPemasok(ListPemasok &L, adrPemasok p) {
    if (p != nullptr) {
        p->next = L.first;
        L.first = p;
    }
}

void insertAfterPemasok(ListPemasok &L, adrPemasok p, adrPemasok q) {
    if (p != nullptr && q != nullptr) {
        p->next = q->next;
        q->next = p;
    }
}

void insertLastPemasok(ListPemasok &L, adrPemasok p) {
    if (p != nullptr) {
        p->next = nullptr;

        if (isEmptyPemasok(L)) {
            L.first = p;
        } else {
            adrPemasok q = L.first;

            while (q->next != nullptr) {
                q = q->next;
            }
            q->next = p;
        }
    }
}

void showPemasok(ListPemasok L) {
    adrPemasok p = L.first;

    if (p == nullptr) {
        cout << "Data pemasok kosong."<<endl;
    }
    while (p != nullptr) {
        cout << "ID Pemasok      : " << p->info.idPemasok<<endl;
        cout << "Nama Perusahaan : " << p->info.namaPerusahaan <<endl;
        cout << "Kontak          : " << p->info.kontak <<endl;
        cout << "-----------------------------"<<endl;

        p = p->next;
    }
}
