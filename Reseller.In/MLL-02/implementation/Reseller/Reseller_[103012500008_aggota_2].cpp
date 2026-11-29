#include "../../header/reseller.h"

void inputReseller(infotypeReseller &x) {
    cout << "ID Reseller : ";
    cin >> x.idReseller;

    cout << "Nama        : ";
    cin >> x.nama;

    cout << "Kontak      : ";
    cin >> x.kontak;
}

void deleteFirstReseller(ListReseller &L, adrReseller &p) {
    p = nullptr;

    if (!isEmptyReseller(L)) {
        p = L.first;
        L.first = p->next;
        p->next = nullptr;
    }
}

void deleteLastReseller(ListReseller &L, adrReseller &p) {
    p = nullptr;

    if (!isEmptyReseller(L)) {
        if (L.first->next == nullptr) {
            p = L.first;
            L.first = nullptr;
        } else {
            adrReseller q = L.first;

            while (q->next->next != nullptr) {
                q = q->next;
            }

            p = q->next;
            q->next = nullptr;
        }
    }
}

void deleteAfterReseller(ListReseller &L, adrReseller q, adrReseller &p) {
    p = nullptr;

    if (q != nullptr && q->next != nullptr) {
        p = q->next;
        q->next = p->next;
        p->next = nullptr;
    }
}

bool isPemasokUsed(ListReseller L, adrPemasok p) {
    adrReseller q = L.first;

    while (q != nullptr) {
        adrKerjaSama r = q->daftarKerjaSama.first;

        while (r != nullptr) {
            if (r->pemasok == p) {
                return true;
            }
            r = r->next;
        }
        q = q->next;
    }
    return false;
}
