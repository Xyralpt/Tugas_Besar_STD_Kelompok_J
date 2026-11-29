#include "../../header/kerjasamapemasokan.h"

bool isEmptyKerjaSama(ListKerjaSama L) {
    return L.first == nullptr;
}

void createListKerjaSama(ListKerjaSama &L) {
    L.first = nullptr;
}

adrKerjaSama allocateKerjaSama(infotypeKerjaSama x, adrPemasok p) {
    adrKerjaSama q = new elemenKerjaSama;

    q->info = x;
    q->pemasok = p;
    q->prev = nullptr;
    q->next = nullptr;

    return q;
}

void deallocateKerjaSama(adrKerjaSama &p) {
    if (p != nullptr) {
        p = nullptr;
    }
}

adrKerjaSama findKerjaSama(ListKerjaSama L, string y) {
    adrKerjaSama p = L.first;

    while (p != nullptr && p->info.tanggalMulai != y) {
        p = p->next;
    }

    return p;
}

adrKerjaSama findKerjaSamaByPemasok(ListKerjaSama L, string y) {
    adrKerjaSama p = L.first;

    while (p != nullptr &&
           (p->pemasok == nullptr || p->pemasok->info.idPemasok != y)) {
        p = p->next;
    }

    return p;
}

void insertFirstKerjaSama(ListKerjaSama &L, adrKerjaSama p) {
    if (p != nullptr) {
        p->prev = nullptr;
        p->next = L.first;

        if (L.first != nullptr) {
            L.first->prev = p;
        }

        L.first = p;
    }
}

void insertAfterKerjaSama(ListKerjaSama &L, adrKerjaSama p, adrKerjaSama q) {
    if (p != nullptr && q != nullptr) {
        p->prev = q;
        p->next = q->next;

        if (q->next != nullptr) {
            q->next->prev = p;
        }

        q->next = p;
    }
}

void insertLastKerjaSama(ListKerjaSama &L, adrKerjaSama p) {
    if (p != nullptr) {
        p->next = nullptr;

        if (isEmptyKerjaSama(L)) {
            p->prev = nullptr;
            L.first = p;
        } else {
            adrKerjaSama q = L.first;

            while (q->next != nullptr) {
                q = q->next;
            }

            q->next = p;
            p->prev = q;
        }
    }
}
