#include "../../header/pemasok.h"

void inputReseller(infotypeReseller &x) {
    cout << "ID Reseller : ";
    cin >> x.idReseller;

    cout << "Nama        : ";
    cin >> x.nama;

    cout << "Kontak      : ";
    cin >> x.kontak;
}

void deleteFirstPemasok(ListPemasok &L, adrPemasok &p) {
    p = nullptr;

    if (!isEmptyPemasok(L)) {
        p = L.first;
        L.first = p->next;
        p->next = nullptr;
    }
}

void deleteLastPemasok(ListPemasok &L, adrPemasok &p) {
    p = nullptr;

    if (!isEmptyPemasok(L)) {
        if (L.first->next == nullptr) {
            p = L.first;
            L.first = nullptr;
        } else {
            adrPemasok q = L.first;

            while (q->next->next != nullptr) {
                q = q->next;
            }

            p = q->next;
            q->next = nullptr;
        }
    }
}

void deleteAfterPemasok(ListPemasok &L, adrPemasok q, adrPemasok &p) {
    p = nullptr;

    if (q != nullptr && q->next != nullptr) {
        p = q->next;
        q->next = p->next;
        p->next = nullptr;
    }
}
