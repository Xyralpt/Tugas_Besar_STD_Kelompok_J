#include "../../BST/header/nilaiBST.h"

void tampilInfoTransaksi(infotypeBST data) {
    cout << "Nomor PO       : " << data.nomorPO << endl;
    cout << "ID Reseller    : " << data.idReseller << endl;
    cout << "ID Pemasok     : " << data.idPemasok << endl;
    cout << "Nama Produk    : " << data.namaProduk << endl;
    cout << "Jumlah Barang  : " << data.jumlahBarang << endl;
    cout << "Total Biaya    : Rp" << fixed << data.totalBiaya << endl;
    cout << "Tanggal        : " << data.tanggalPengadaan << endl;
    cout << "Status         : " << data.statusPengadaan << endl;
    cout << "----------------------------------------" << endl;
}

void inOrder(adrBST root) {
    if (root != nullptr) {
        inOrder(root->left);
        tampilInfoTransaksi(root->info);
        inOrder(root->right);
    }
}

void preOrder(adrBST root) {
    if (root != nullptr) {
        tampilInfoTransaksi(root->info);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void postOrder(adrBST root) {
    if (root != nullptr) {
        postOrder(root->left);
        postOrder(root->right);
        tampilInfoTransaksi(root->info);
    }
}
