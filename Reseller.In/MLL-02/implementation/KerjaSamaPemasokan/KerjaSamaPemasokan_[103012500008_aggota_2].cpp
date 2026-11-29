#include "../../header/kerjasamapemasokan.h"

void inputKerjaSama(infotypeKerjaSama &x) {
    cout << "Tanggal Mulai        : ";
    cin >> x.tanggalMulai;

    cout << "Jenis Produk         : ";
    cin >> x.jenisProduk;

    cout << "Stok                 : ";
    cin >> x.stok;

    cout << "Harga Modal          : ";
    cin >> x.hargaModal;

    cout << "Ketentuan Pembayaran : ";
    cin >> x.ketentuanPembayaran;
}

void deleteFirstKerjaSama(ListKerjaSama &L, adrKerjaSama &p) {
    p = nullptr;

    if (!isEmptyKerjaSama(L)) {
        p = L.first;
        L.first = p->next;

        if (L.first != nullptr) {
            L.first->prev = nullptr;
        }
        p->prev = nullptr;
        p->next = nullptr;
    }
}

void deleteLastKerjaSama(ListKerjaSama &L, adrKerjaSama &p) {
    p = nullptr;

    if (!isEmptyKerjaSama(L)) {
        if (L.first->next == nullptr) {
            p = L.first;
            L.first = nullptr;
        } else {
            adrKerjaSama q = L.first;

            while (q->next != nullptr) {
                q = q->next;
            }
            p = q;
            q->prev->next = nullptr;
        }
        p->prev = nullptr;
        p->next = nullptr;
    }
}

void deleteAfterKerjaSama(ListKerjaSama &L, adrKerjaSama q, adrKerjaSama &p) {
    p = nullptr;

    if (q != nullptr && q->next != nullptr) {
        p = q->next;
        q->next = p->next;

        if (p->next != nullptr) {
            p->next->prev = q;
        }
        p->prev = nullptr;
        p->next = nullptr;
    }
}
void showKerjaSama(ListKerjaSama L) {
    adrKerjaSama p = L.first;

    if (p == nullptr) {
        cout << "Belum ada kerja sama." << endl;
    }

    while (p != nullptr) {
        cout << "Tanggal Mulai       : " << p->info.tanggalMulai << endl;
        cout << "Jenis Produk        : " << p->info.jenisProduk << endl;
        cout << "Stok                : " << p->info.stok << endl;
        cout << "Harga Modal         : " << p->info.hargaModal << endl;
        cout << "Ketentuan Pembayaran: "
             << p->info.ketentuanPembayaran << endl;

        if (p->pemasok != nullptr) {
            cout << "Pemasok             : "
                 << p->pemasok->info.namaPerusahaan << endl;
            cout << "ID Pemasok          : "
                 << p->pemasok->info.idPemasok << endl;
        }

        cout << "-----------------------------" << endl;

        p = p->next;
    }
}
