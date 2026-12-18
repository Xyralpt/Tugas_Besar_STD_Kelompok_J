#include "interface.h"

void menu(ListReseller &LR, ListPemasok &LP, BST &B) {
    int pilih = -1;

    while (pilih != 0) {
        cout << "\n========================================" << endl;
        cout << "       SISTEM INFORMASI RESELLER" << endl;
        cout << "========================================" << endl;
        cout << "1. Kelola Reseller" << endl;
        cout << "2. Kelola Pemasok" << endl;
        cout << "3. Kelola Kerja Sama Pemasokan" << endl;
        cout << "4. Kelola Transaksi Pengadaan (BST)" << endl;
        cout << "5. Implementasi Fungsi Khusus" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih == 1) {
            menuReseller(LR);
        } else if (pilih == 2) {
            menuPemasok(LR, LP);
        } else if (pilih == 3) {
            menuKerjaSama(LR, LP);
        } else if (pilih == 4) {
            menuBST(B);
        } else if (pilih == 5) {
            menuKhusus(LR, B);
        } else if (pilih != 0) {
            cout << "Pilihan tidak tersedia." << endl;
        }
    }
    cout << "Program selesai." << endl;
}

void menuReseller(ListReseller &LR) {
    int pilih = -1;
    infotypeReseller data;
    adrReseller p, q, hapus;
    string id;

    while (pilih != 0) {
        cout << "\n========== MENU RESELLER ==========" << endl;
        cout << "1. Tambah reseller di awal" << endl;
        cout << "2. Tambah reseller setelah ID tertentu" << endl;
        cout << "3. Tambah reseller di akhir" << endl;
        cout << "4. Hapus reseller pertama" << endl;
        cout << "5. Hapus reseller setelah ID tertentu" << endl;
        cout << "6. Hapus reseller terakhir" << endl;
        cout << "7. Cari reseller berdasarkan ID" << endl;
        cout << "8. Tampilkan semua reseller" << endl;
        cout << "0. Kembali" << endl;
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih >= 1 && pilih <= 3) {
            cout << "ID reseller: "; cin >> data.idReseller;
            cout << "Nama reseller (tanpa spasi): "; cin >> data.nama;
            cout << "Kontak: "; cin >> data.kontak;
            p = allocateReseller(data);

            if (pilih == 1) {
                insertFirstReseller(LR, p);
            } else if (pilih == 2) {
                cout << "Masukkan ID reseller sebelumnya: "; cin >> id;
                q = findReseller(LR, id);
                if (q != nullptr) {
                    insertAfterReseller(LR, p, q);
                } else {
                    cout << "Reseller acuan tidak ditemukan." << endl;
                    deallocateReseller(p);
                }
            } else {
                insertLastReseller(LR, p);
            }
        } else if (pilih >= 4 && pilih <= 6) {
            hapus = nullptr;
            if (pilih == 4) {
                deleteFirstReseller(LR, hapus);
            } else if (pilih == 5) {
                cout << "Hapus setelah ID reseller: "; cin >> id;
                q = findReseller(LR, id);
                if (q != nullptr) {
                    deleteAfterReseller(LR, q, hapus);
                }
            } else {
                deleteLastReseller(LR, hapus);
            }
            if (hapus != nullptr) {
                deallocateReseller(hapus);
                cout << "Data reseller berhasil dilepas dari list." << endl;
            } else {
                cout << "Data reseller tidak ditemukan atau list kosong." << endl;
            }
        } else if (pilih == 7) {
            cout << "Masukkan ID reseller: "; cin >> id;
            p = findReseller(LR, id);
            if (p != nullptr) {
                cout << "ID: " << p->info.idReseller << endl;
                cout << "Nama: " << p->info.nama << endl;
                cout << "Kontak: " << p->info.kontak << endl;
                cout << "Daftar kerja sama:" << endl;
                showKerjaSama(p->daftarKerjaSama);
            } else {
                cout << "Reseller tidak ditemukan." << endl;
            }
        } else if (pilih == 8) {
            showReseller(LR);
        } else if (pilih != 0) {
            cout << "Pilihan tidak tersedia." << endl;
        }
    }
}

void menuPemasok(ListReseller &LR, ListPemasok &LP) {
    int pilih = -1;
    infotypePemasok data;
    adrPemasok p, q, hapus;
    string id;

    while (pilih != 0) {
        cout << "\n========== MENU PEMASOK ==========" << endl;
        cout << "1. Tambah pemasok di awal" << endl;
        cout << "2. Tambah pemasok setelah ID tertentu" << endl;
        cout << "3. Tambah pemasok di akhir" << endl;
        cout << "4. Hapus pemasok pertama" << endl;
        cout << "5. Hapus pemasok setelah ID tertentu" << endl;
        cout << "6. Hapus pemasok terakhir" << endl;
        cout << "7. Cari pemasok berdasarkan ID" << endl;
        cout << "8. Tampilkan semua pemasok" << endl;
        cout << "0. Kembali" << endl;
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih >= 1 && pilih <= 3) {
            cout << "ID pemasok: "; cin >> data.idPemasok;
            cout << "Nama perusahaan (tanpa spasi): "; cin >> data.namaPerusahaan;
            cout << "Kontak: "; cin >> data.kontak;
            p = allocatePemasok(data);

            if (pilih == 1) {
                insertFirstPemasok(LP, p);
            } else if (pilih == 2) {
                cout << "Masukkan ID pemasok sebelumnya: "; cin >> id;
                q = findPemasok(LP, id);
                if (q != nullptr) {
                    insertAfterPemasok(LP, p, q);
                } else {
                    cout << "Pemasok acuan tidak ditemukan." << endl;
                    deallocatePemasok(p);
                }
            } else {
                insertLastPemasok(LP, p);
            }
        } else if (pilih >= 4 && pilih <= 6) {
            hapus = nullptr;
            if (pilih == 4) {
                if (!isEmptyPemasok(LP) && isPemasokUsed(LR, LP.first)) {
                    cout << "Pemasok pertama masih digunakan dalam kerja sama." << endl;
                } else {
                    deleteFirstPemasok(LP, hapus);
                }
            } else if (pilih == 5) {
                cout << "Hapus pemasok setelah ID: "; cin >> id;
                q = findPemasok(LP, id);
                if (q != nullptr && q->next != nullptr) {
                    if (isPemasokUsed(LR, q->next)) {
                        cout << "Pemasok tersebut masih digunakan dalam kerja sama." << endl;
                    } else {
                        deleteAfterPemasok(LP, q, hapus);
                    }
                }
            } else {
                if (!isEmptyPemasok(LP)) {
                    q = LP.first;
                    while (q->next != nullptr) {
                        q = q->next;
                    }
                    if (isPemasokUsed(LR, q)) {
                        cout << "Pemasok terakhir masih digunakan dalam kerja sama." << endl;
                    } else {
                        deleteLastPemasok(LP, hapus);
                    }
                }
            }
            if (hapus != nullptr) {
                deallocatePemasok(hapus);
                cout << "Data pemasok berhasil dilepas dari list." << endl;
            } else {
                cout << "Tidak ada pemasok yang dihapus." << endl;
            }
        } else if (pilih == 7) {
            cout << "Masukkan ID pemasok: "; cin >> id;
            p = findPemasok(LP, id);
            if (p != nullptr) {
                cout << "ID: " << p->info.idPemasok << endl;
                cout << "Nama perusahaan: " << p->info.namaPerusahaan << endl;
                cout << "Kontak: " << p->info.kontak << endl;
            } else {
                cout << "Pemasok tidak ditemukan." << endl;
            }
        } else if (pilih == 8) {
            showPemasok(LP);
        } else if (pilih != 0) {
            cout << "Pilihan tidak tersedia." << endl;
        }
    }
}

void menuKerjaSama(ListReseller &LR, ListPemasok &LP) {
    int pilih = -1;
    string idReseller, idPemasok, tanggal;
    infotypeKerjaSama data;
    adrReseller r;
    adrPemasok s;
    adrKerjaSama p, q, hapus;

    while (pilih != 0) {
        cout << "\n======= MENU KERJA SAMA PEMASOKAN =======" << endl;
        cout << "1. Tambah kerja sama di awal" << endl;
        cout << "2. Tambah kerja sama setelah tanggal tertentu" << endl;
        cout << "3. Tambah kerja sama di akhir" << endl;
        cout << "4. Hapus kerja sama pertama" << endl;
        cout << "5. Hapus kerja sama setelah tanggal tertentu" << endl;
        cout << "6. Hapus kerja sama terakhir" << endl;
        cout << "7. Cari kerja sama berdasarkan tanggal mulai" << endl;
        cout << "8. Tampilkan kerja sama milik reseller" << endl;
        cout << "9. Tampilkan seluruh kerja sama" << endl;
        cout << "0. Kembali" << endl;
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih >= 1 && pilih <= 3) {
            cout << "ID reseller pemilik kerja sama: "; cin >> idReseller;
            r = findReseller(LR, idReseller);
            if (r != nullptr) {
                cout << "ID pemasok: "; cin >> idPemasok;
                s = findPemasok(LP, idPemasok);
                if (s != nullptr) {
                    cout << "Tanggal mulai (contoh 14-12-2026): "; cin >> data.tanggalMulai;
                    cout << "Jenis produk (tanpa spasi): "; cin >> data.jenisProduk;
                    cout << "Stok: "; cin >> data.stok;
                    cout << "Harga modal: "; cin >> data.hargaModal;
                    cout << "Ketentuan pembayaran (tanpa spasi): "; cin >> data.ketentuanPembayaran;
                    p = allocateKerjaSama(data, s);

                    if (pilih == 1) {
                        insertFirstKerjaSama(r->daftarKerjaSama, p);
                    } else if (pilih == 2) {
                        cout << "Tanggal kerja sama sebelumnya: "; cin >> tanggal;
                        q = findKerjaSama(r->daftarKerjaSama, tanggal);
                        if (q != nullptr) {
                            insertAfterKerjaSama(r->daftarKerjaSama, p, q);
                        } else {
                            cout << "Kerja sama acuan tidak ditemukan." << endl;
                            deallocateKerjaSama(p);
                        }
                    } else {
                        insertLastKerjaSama(r->daftarKerjaSama, p);
                    }
                } else {
                    cout << "Pemasok tidak ditemukan." << endl;
                }
            } else {
                cout << "Reseller tidak ditemukan." << endl;
            }
        } else if (pilih >= 4 && pilih <= 6) {
            cout << "ID reseller pemilik kerja sama: "; cin >> idReseller;
            r = findReseller(LR, idReseller);
            hapus = nullptr;
            if (r != nullptr) {
                if (pilih == 4) {
                    deleteFirstKerjaSama(r->daftarKerjaSama, hapus);
                } else if (pilih == 5) {
                    cout << "Tanggal kerja sama sebelumnya: "; cin >> tanggal;
                    q = findKerjaSama(r->daftarKerjaSama, tanggal);
                    if (q != nullptr) {
                        deleteAfterKerjaSama(r->daftarKerjaSama, q, hapus);
                    }
                } else {
                    deleteLastKerjaSama(r->daftarKerjaSama, hapus);
                }
            } else {
                cout << "Reseller tidak ditemukan." << endl;
            }
            if (hapus != nullptr) {
                deallocateKerjaSama(hapus);
                cout << "Kerja sama berhasil dilepas dari list." << endl;
            } else if (r != nullptr) {
                cout << "Kerja sama tidak ditemukan atau list kosong." << endl;
            }
        } else if (pilih == 7) {
            cout << "ID reseller: "; cin >> idReseller;
            cout << "Tanggal mulai: "; cin >> tanggal;
            r = findReseller(LR, idReseller);
            if (r != nullptr) {
                p = findKerjaSama(r->daftarKerjaSama, tanggal);
                if (p != nullptr) {
                    cout << "Produk: " << p->info.jenisProduk << endl;
                    cout << "Stok: " << p->info.stok << endl;
                    cout << "Harga modal: " << p->info.hargaModal << endl;
                    cout << "Ketentuan pembayaran: " << p->info.ketentuanPembayaran << endl;
                    if (p->pemasok != nullptr) {
                        cout << "Pemasok: " << p->pemasok->info.namaPerusahaan << endl;
                    }
                } else {
                    cout << "Kerja sama tidak ditemukan." << endl;
                }
            } else {
                cout << "Reseller tidak ditemukan." << endl;
            }
        } else if (pilih == 8) {
            cout << "ID reseller: "; cin >> idReseller;
            r = findReseller(LR, idReseller);
            if (r != nullptr) {
                showKerjaSama(r->daftarKerjaSama);
            } else {
                cout << "Reseller tidak ditemukan." << endl;
            }
        }else if (pilih == 9) {
            r = LR.first;
            int adaKerjaSama = 0;

            while (r != nullptr) {
                if (r->daftarKerjaSama.first != nullptr) {
                cout << "\n==================================" << endl;
                cout << "ID Reseller : " << r->info.idReseller << endl;
                cout << "Nama Reseller : " << r->info.nama << endl;
                cout << "==================================" << endl;

                showKerjaSama(r->daftarKerjaSama);

                adaKerjaSama = 1;
            }
                r = r->next;
            }

                if (adaKerjaSama == 0) {
                cout << "Belum ada data kerja sama." << endl;
            }
        }else if (pilih != 0) {
            cout << "Pilihan tidak tersedia." << endl;
        }
    }
}

void menuBST(BST &B) {
    int pilih = -1;
    infotypeBST data;
    adrBST p;
    string nomorPO;

    while (pilih != 0) {
        cout << "\n======= MENU TRANSAKSI PENGADAAN (BST) =======" << endl;
        cout << "1. Tambah transaksi" << endl;
        cout << "2. Cari transaksi berdasarkan nomor PO" << endl;
        cout << "3. Hapus transaksi berdasarkan nomor PO" << endl;
        cout << "4. Tampilkan InOrder" << endl;
        cout << "5. Tampilkan PreOrder" << endl;
        cout << "6. Tampilkan PostOrder" << endl;
        cout << "7. Tampilkan jumlah node dan tinggi BST" << endl;
        cout << "0. Kembali" << endl;
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih == 1) {
            cout << "Nomor PO: "; cin >> data.nomorPO;
            cout << "ID reseller: "; cin >> data.idReseller;
            cout << "ID pemasok: "; cin >> data.idPemasok;
            cout << "Nama produk (tanpa spasi): "; cin >> data.namaProduk;
            cout << "Jumlah barang: "; cin >> data.jumlahBarang;
            cout << "Total biaya: "; cin >> data.totalBiaya;
            cout << "Tanggal pengadaan: "; cin >> data.tanggalPengadaan;
            cout << "Status pengadaan (tanpa spasi): "; cin >> data.statusPengadaan;
            p = allocateNode(data);
            insertNode(B.first, p);
        } else if (pilih == 2) {
            cout << "Nomor PO: "; cin >> nomorPO;
            p = findNode(B, nomorPO);
            if (p != nullptr) {
                cout << "Nomor PO: " << p->info.nomorPO << endl;
                cout << "ID reseller: " << p->info.idReseller << endl;
                cout << "ID pemasok: " << p->info.idPemasok << endl;
                cout << "Nama produk: " << p->info.namaProduk << endl;
                cout << "Jumlah barang: " << p->info.jumlahBarang << endl;
                cout << "Total biaya: " << p->info.totalBiaya << endl;
                cout << "Tanggal pengadaan: " << p->info.tanggalPengadaan << endl;
                cout << "Status: " << p->info.statusPengadaan << endl;
            } else {
                cout << "Transaksi tidak ditemukan." << endl;
            }
        } else if (pilih == 3) {
            cout << "Nomor PO yang dihapus: "; cin >> nomorPO;
            if (findNode(B, nomorPO) != nullptr) {
                B.first = deleteNode(B.first, nomorPO);
                cout << "Transaksi berhasil dihapus dari BST." << endl;
            } else {
                cout << "Transaksi tidak ditemukan." << endl;
            }
        } else if (pilih == 4) {
            if (isEmptyBST(B)) cout << "BST kosong." << endl;
            else inOrder(B.first);
        } else if (pilih == 5) {
            if (isEmptyBST(B)) cout << "BST kosong." << endl;
            else preOrder(B.first);
        } else if (pilih == 6) {
            if (isEmptyBST(B)) cout << "BST kosong." << endl;
            else postOrder(B.first);
        } else if (pilih == 7) {
            cout << "Jumlah node: " << countNode(B.first) << endl;
            cout << "Tinggi BST: " << heightBST(B.first) << endl;
        } else if (pilih != 0) {
            cout << "Pilihan tidak tersedia." << endl;
        }
    }
}


void menuKhusus(ListReseller &LR, BST &B) {
    int pilih = -1;

    while (pilih != 0) {
        cout << "\n======= MENU IMPLEMENTASI FUNGSI KHUSUS =======" << endl;
        cout << "1. Proses transaksi pengadaan otomatis" << endl;
        cout << "2. Tampilkan reseller dengan pengadaan terbanyak" << endl;
        cout << "3. Tampilkan pendapatan aplikasi" << endl;
        cout << "4. Tampilkan seluruh transaksi pengadaan (InOrder BST)" << endl;
        cout << "0. Kembali" << endl;
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih == 1) {
            transaksiPengadaan(LR, B);
        } else if (pilih == 2) {
            tampilResellerPengadaanTerbanyak(LR, B);
        } else if (pilih == 3) {
            tampilPendapatanAplikasi(B);
        } else if (pilih == 4) {
            if (isEmptyBST(B)) {
                cout << "Belum ada transaksi pengadaan." << endl;
            } else {
                inOrder(B.first);
            }
        } else if (pilih != 0) {
            cout << "Pilihan tidak tersedia." << endl;
        }
    }
}
