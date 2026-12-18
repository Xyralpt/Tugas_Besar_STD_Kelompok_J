#include "../header/khusus.h"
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
    adrKerjaSama pilihanKerjaSama;
    infotypeBST x;

    string idReseller;
    string idPemasok;
    int jumlahBarang;
    int adaPemasok = 0;

    if (LR.first == nullptr) {
        cout << "Belum ada data reseller." << endl;
    } else {
        cout << "\n===== DAFTAR RESELLER =====" << endl;
        showReseller(LR);

        cout << "\nMasukkan ID Reseller: ";
        cin >> idReseller;

        r = findReseller(LR, idReseller);

        if (r == nullptr) {
            cout << "Reseller tidak ditemukan." << endl;
        } else {
            cout << "\nReseller dipilih: "
                 << r->info.nama << endl;

            cout << "\n===== DAFTAR PEMASOK RESELLER =====" << endl;

            k = r->daftarKerjaSama.first;

            while (k != nullptr) {
                if (k->pemasok != nullptr) {
                    cout << "ID Pemasok : "
                         << k->pemasok->info.idPemasok << endl;
                    cout << "Nama       : "
                         << k->pemasok->info.namaPerusahaan << endl;
                    cout << "Produk     : "
                         << k->info.jenisProduk << endl;
                    cout << "Stok       : "
                         << k->info.stok << endl;
                    cout << "------------------------" << endl;

                    adaPemasok = 1;
                }

                k = k->next;
            }

            if (adaPemasok == 0) {
                cout << "Reseller belum memiliki pemasok." << endl;
            } else {
                cout << "\nMasukkan ID Pemasok: ";
                cin >> idPemasok;

                pilihanKerjaSama = nullptr;
                k = r->daftarKerjaSama.first;

                while (k != nullptr) {
                    if (k->pemasok != nullptr &&
                        k->pemasok->info.idPemasok == idPemasok) {
                        pilihanKerjaSama = k;
                    }

                    k = k->next;
                }

                if (pilihanKerjaSama == nullptr) {
                    cout << "Pemasok tidak ditemukan dalam kerja sama reseller." << endl;
                } else {
                    cout << "\nMasukkan jumlah barang: ";
                    cin >> jumlahBarang;

                    if (jumlahBarang <= 0) {
                        cout << "Jumlah barang harus lebih dari 0." << endl;
                    } else if (pilihanKerjaSama->info.stok < jumlahBarang) {
                        cout << "Stok tidak mencukupi." << endl;
                    } else {
                        x.nomorPO = generateNomorPO(B);
                        x.idReseller = r->info.idReseller;
                        x.idPemasok = pilihanKerjaSama->pemasok->info.idPemasok;
                        x.namaProduk = pilihanKerjaSama->info.jenisProduk;
                        x.jumlahBarang = jumlahBarang;
                        x.totalBiaya = jumlahBarang * pilihanKerjaSama->info.hargaModal;
                        x.tanggalPengadaan = pilihanKerjaSama->info.tanggalMulai;
                        x.statusPengadaan = "Berhasil";

                        simpanTransaksiBST(B, x);

                        pilihanKerjaSama->info.stok =
                            pilihanKerjaSama->info.stok - jumlahBarang;

                        cout << "\n===== TRANSAKSI BERHASIL =====" << endl;
                        cout << "Nomor PO      : " << x.nomorPO << endl;
                        cout << "Reseller      : " << r->info.nama << endl;
                        cout << "Pemasok       : "
                             << pilihanKerjaSama->pemasok->info.namaPerusahaan << endl;
                        cout << "Produk        : " << x.namaProduk << endl;
                        cout << "Jumlah        : " << x.jumlahBarang << endl;
                        cout << "Total Biaya   : " << x.totalBiaya << endl;
                        cout << "Sisa Stok     : "
                             << pilihanKerjaSama->info.stok << endl;
                        cout << "Status        : " << x.statusPengadaan << endl;
                    }
                }
            }
        }
    }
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

