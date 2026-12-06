#include "../../Headers/Khusus/khusus.h"
#include <iostream>
using namespace std;

// Fungsi pembantu memasukkan node BST
void insertBSTKhusus(adrBST &root, adrBST p) {
    if (root == nullptr) {
        root = p;
    } else if (p->info.nomorPO < root->info.nomorPO) {
        insertBSTKhusus(root->left, p);
    } else if (p->info.nomorPO > root->info.nomorPO) {
        insertBSTKhusus(root->right, p);
    }
}

// bantu buat nomor PO
string ubahAngkaKeString(int angka) {
    string hasil = "";

    while (angka > 0) {
        hasil = char('0' + angka % 10) + hasil;
        angka = angka / 10;
    }
    return hasil;
}

// Membuat nomor PO acak dan unik
string generateNomorPO(BST B) {
    int angka = 100000;
    string nomor;

    nomor = "PO" + ubahAngkaKeString(angka);

    while (findNode(B, nomor) != nullptr) {
        angka++;
        nomor = "PO" + ubahAngkaKeString(angka);
    }
    return nomor;
}

// Menghitung jumlah pengadaan reseller
int hitungPengadaan(adrBST root, string idReseller) {
    if (root == nullptr) {
        return 0;
    }
    int jumlah = 0;

    if (root->info.idReseller == idReseller) {
        jumlah = 1;
    }
    return jumlah+hitungPengadaan(root->left,idReseller)+hitungPengadaan(root->right, idReseller);
}

// Menghitung total pengeluaran reseller
float hitungPengeluaran(adrBST root, string idReseller) {
    if (root == nullptr) {
        return 0;
    }
    float total = 0;

    if (root->info.idReseller == idReseller) {
        total = root->info.totalBiaya;
    }
    return total + hitungPengeluaran(root->left, idReseller) + hitungPengeluaran(root->right, idReseller);
}

// Menghitung pendapatan aplikasi
float hitungPendapatan(adrBST root) {
    if (root == nullptr) {
        return 0;
    }

    return (root->info.totalBiaya * 0.05) + hitungPendapatan(root->left) + hitungPendapatan(root->right);
}

void transaksiPengadaan(ListReseller &LR, BST &B) {
    adrReseller r;
    adrKerjaSama k;
    infotypeBST x;

    int jumlahBarang = 1;
    int transaksiBerhasil = 0;

    r = LR.first;

    while (r != nullptr) {
        k = r->daftarKerjaSama.first;

        while (k != nullptr) {
            if (k->pemasok != nullptr && k->info.stok >= jumlahBarang) {

                x.nomorPO = generateNomorPO(B);
                x.idReseller = r->info.idReseller;
                x.idPemasok = k->pemasok->info.idPemasok;
                x.namaProduk = k->info.jenisProduk;
                x.jumlahBarang = jumlahBarang;
                x.totalBiaya = jumlahBarang * k->info.hargaModal;
                x.tanggalPengadaan = k->info.tanggalMulai;
                x.statusPengadaan = "Berhasil";

                simpanTransaksiBST(B, x);

                k->info.stok = k->info.stok - jumlahBarang;

                transaksiBerhasil++;

                cout << "\nTransaksi berhasil." << endl;
                cout << "Nomor PO      : " << x.nomorPO << endl;
                cout << "Reseller      : " << r->info.nama << endl;
                cout << "Pemasok       : " << k->pemasok->info.namaPerusahaan << endl;
                cout << "Produk        : " << x.namaProduk << endl;
                cout << "Jumlah        : " << x.jumlahBarang << endl;
                cout << "Total Biaya   : " << x.totalBiaya << endl;
                cout << "Sisa Stok     : " << k->info.stok << endl;
            }
            k = k->next;
        }
        r = r->next;
    }
    cout << "\nTotal transaksi berhasil: "
         << transaksiBerhasil << endl;
}

void simpanTransaksiBST(BST &B, infotypeBST x) {
    adrBST p;

    if (findNode(B, x.nomorPO) == nullptr) {
        p = allocateNode(x);
        insertBSTKhusus(B.first, p);
    }
}

void tampilResellerPengadaanTerbanyak(ListReseller LR, BST B) {
    adrReseller r;
    int jumlah;
    int maksimal = 0;

    if (isEmptyBST(B)) {
        cout << "Belum ada transaksi pengadaan." << endl;
        return;
    }

    r = LR.first;
    while (r != nullptr) {
        jumlah = hitungPengadaan(B.first, r->info.idReseller);

        if (jumlah > maksimal) {
            maksimal = jumlah;
        }
        r = r->next;
    }
    cout << "\n===== RESELLER PENGADAAN TERBANYAK =====" << endl;

    r = LR.first;

    while (r != nullptr) {
        jumlah = hitungPengadaan(B.first, r->info.idReseller);

        if (jumlah == maksimal) {
            cout << "\nID Reseller       : " << r->info.idReseller << endl;
            cout << "Nama Reseller     : " << r->info.nama << endl;
            cout << "Jumlah Pengadaan  : " << jumlah << endl;
            cout << "Total Pengeluaran : " << hitungPengeluaran(B.first, r->info.idReseller) << endl;
        }
        r = r->next;
    }
}

void tampilPendapatanAplikasi(BST B) {
    float total;

    if (isEmptyBST(B)) {
        cout << "Belum ada transaksi pengadaan." << endl;
        return;
    }
    total = hitungPendapatan(B.first);

    cout << "\n===== PENDAPATAN APLIKASI =====" << endl;
    cout << "Fee aplikasi       : 5%" << endl;
    cout << "Total pendapatan   : " << total << endl;
}

#endif

