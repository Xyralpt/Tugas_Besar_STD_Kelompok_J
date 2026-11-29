#include <iostream>
#include "/header/reseller.h"
#include "header/pemasok.h"
#include "header/kerjasamapemasokan.h"
#include "dummy.h"

using namespace std;

int main() {
    ListReseller LR;
    ListPemasok LP;

    adrReseller pr;
    adrPemasok pp;
    adrKerjaSama pk;

    createDummy(LR,LP);

    showReseller(LR);

    showPemasok(LP);

    pr = LR.first;

    while (pr != nullptr) {
        cout << endl;
        cout << "Reseller: " << pr->info.nama << endl;
        cout << "ID Reseller: " << pr->info.idReseller << endl;
        showKerjaSama(pr->daftarKerjaSama);

        pr = pr->next;
    }
    cout << endl;
    cout << "===== PENCARIAN RESELLER =====" << endl
    pr = findReseller(LR, "R001");

    if (pr != nullptr) {
        cout << "Reseller ditemukan: " << pr->info.nama << endl;
    } else {
        cout << "Reseller tidak ditemukan." << endl;
    }
    cout << endl;
    cout << "===== PENCARIAN PEMASOK =====" << endl;

    pp = findPemasok(LP, "P001");

    if (pp != nullptr) {
        cout << "Pemasok ditemukan: "
             << pp->info.namaPerusahaan << endl;
    } else {
        cout << "Pemasok tidak ditemukan." << endl;
    }
    cout << endl;
    cout << "===== PENCARIAN KERJA SAMA =====" << endl;

    pr = LR.first;

    if (pr != nullptr) {
        pk = findKerjaSama(pr->daftarKerjaSama, "Laptop");

        if (pk != nullptr) {
            cout << "Kerja sama ditemukan." << endl;
            cout << "Produk: " << pk->info.jenisProduk << endl;
            cout << "Stok: " << pk->info.stok << endl;
            cout << "Harga Modal: " << pk->info.hargaModal << endl;
        } else {
            cout << "Kerja sama tidak ditemukan." << endl;
        }
    }
    return 0;
}
