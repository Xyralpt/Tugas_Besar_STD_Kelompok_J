#include "../../header/reseller.h"

bool isEmptyReseller(ListReseller L) {
    return L.first == nullptr;
}

void createListReseller(ListReseller &L) {
    L.first = nullptr;
}

adrReseller allocateReseller(infotypeReseller x) {
    adrReseller p = new elemenReseller;

    p->info = x;
    p->next = nullptr;
    createListKerjaSama(p->daftarKerjaSama);

    return p;
}

void deallocateReseller(adrReseller &p) {
    if (p != nullptr) {
        adrKerjaSama q = p->daftarKerjaSama.first;

        while (q != nullptr) {
            adrKerjaSama hapus = q;
            q = q->next;
            deallocateKerjaSama(hapus);
        }
        p = nullptr;
    }
}

adrReseller findReseller(ListReseller L, string y) {
    adrReseller p = L.first;

    while (p != nullptr && p->info.idReseller != y) {
        p = p->next;
    }
    return p;
}

void insertFirstReseller(ListReseller &L, adrReseller p) {
    if (p != nullptr) {
        p->next = L.first;
        L.first = p;
    }
}

void insertAfterReseller(ListReseller &L, adrReseller p, adrReseller q) {
    if (p != nullptr && q != nullptr) {
        p->next = q->next;
        q->next = p;
    }
}

void insertLastReseller(ListReseller &L, adrReseller p) {
    if (p != nullptr) {
        p->next = nullptr;

        if (isEmptyReseller(L)) {
            L.first = p;
        } else {
            adrReseller q = L.first;

            while (q->next != nullptr) {
                q = q->next;
            }
            q->next = p;
        }
    }
}

void showReseller(ListReseller L) {
    adrReseller p = L.first;

    if (p == nullptr) {
        cout << "Data reseller kosong." << endl;
    }

    while (p != nullptr) {
        cout << "\nID Reseller : " << p->info.idReseller << endl;
        cout << "Nama        : " << p->info.nama << endl;
        cout << "Kontak      : " << p->info.kontak << endl;

        cout << "\nDaftar Kerja Sama:" << endl;
        showKerjaSama(p->daftarKerjaSama);

        p = p->next;
    }
}
