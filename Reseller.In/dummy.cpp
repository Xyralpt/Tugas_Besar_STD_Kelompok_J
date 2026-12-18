#include "dummy.h"

void createDummy(ListReseller &LR, ListPemasok &LP) {
    infotypeReseller r;
    infotypePemasok p;
    infotypeKerjaSama k;

    adrReseller pr;
    adrPemasok pp;
    adrKerjaSama pk;

    createListReseller(LR);
    createListPemasok(LP);


    //data pemasok
    p.idPemasok = "P001";
    p.namaPerusahaan = "SumberJaya";
    p.kontak = "081234567001";
    pp = allocatePemasok(p);
    insertLastPemasok(LP, pp);

    p.idPemasok = "P002";
    p.namaPerusahaan = "MajuBersama";
    p.kontak = "081234567002";
    pp = allocatePemasok(p);
    insertLastPemasok(LP, pp);

    p.idPemasok = "P003";
    p.namaPerusahaan = "BerkahAbadi";
    p.kontak = "081234567003";
    pp = allocatePemasok(p);
    insertLastPemasok(LP, pp);

    p.idPemasok = "P004";
    p.namaPerusahaan = "SentosaJaya";
    p.kontak = "081234567004";
    pp = allocatePemasok(p);
    insertLastPemasok(LP, pp);

    p.idPemasok = "P005";
    p.namaPerusahaan = "MitraSejahtera";
    p.kontak = "081234567005";
    pp = allocatePemasok(p);
    insertLastPemasok(LP, pp);

    p.idPemasok = "P006";
    p.namaPerusahaan = "CahayaBaru";
    p.kontak = "081234567006";
    pp = allocatePemasok(p);
    insertLastPemasok(LP, pp);

    p.idPemasok = "P007";
    p.namaPerusahaan = "KaryaMandiri";
    p.kontak = "081234567007";
    pp = allocatePemasok(p);
    insertLastPemasok(LP, pp);

    p.idPemasok = "P008";
    p.namaPerusahaan = "PrimaUtama";
    p.kontak = "081234567008";
    pp = allocatePemasok(p);
    insertLastPemasok(LP, pp);

    p.idPemasok = "P009";
    p.namaPerusahaan = "AnugerahJaya";
    p.kontak = "081234567009";
    pp = allocatePemasok(p);
    insertLastPemasok(LP, pp);

    p.idPemasok = "P010";
    p.namaPerusahaan = "MakmurSentosa";
    p.kontak = "081234567010";
    pp = allocatePemasok(p);
    insertLastPemasok(LP, pp);


    //data reseller
    r.idReseller = "R001";
    r.nama = "Andi";
    r.kontak = "082111111001";
    pr = allocateReseller(r);
    createListKerjaSama(pr->daftarKerjaSama);
    insertLastReseller(LR, pr);

    r.idReseller = "R002";
    r.nama = "Budi";
    r.kontak = "082111111002";
    pr = allocateReseller(r);
    createListKerjaSama(pr->daftarKerjaSama);
    insertLastReseller(LR, pr);

    r.idReseller = "R003";
    r.nama = "Citra";
    r.kontak = "082111111003";
    pr = allocateReseller(r);
    createListKerjaSama(pr->daftarKerjaSama);
    insertLastReseller(LR, pr);

    r.idReseller = "R004";
    r.nama = "Dinda";
    r.kontak = "082111111004";
    pr = allocateReseller(r);
    createListKerjaSama(pr->daftarKerjaSama);
    insertLastReseller(LR, pr);

    r.idReseller = "R005";
    r.nama = "Eko";
    r.kontak = "082111111005";
    pr = allocateReseller(r);
    createListKerjaSama(pr->daftarKerjaSama);
    insertLastReseller(LR, pr);

    r.idReseller = "R006";
    r.nama = "Fajar";
    r.kontak = "082111111006";
    pr = allocateReseller(r);
    createListKerjaSama(pr->daftarKerjaSama);
    insertLastReseller(LR, pr);

    r.idReseller = "R007";
    r.nama = "Gita";
    r.kontak = "082111111007";
    pr = allocateReseller(r);
    createListKerjaSama(pr->daftarKerjaSama);
    insertLastReseller(LR, pr);

    r.idReseller = "R008";
    r.nama = "Hendra";
    r.kontak = "082111111008";
    pr = allocateReseller(r);
    createListKerjaSama(pr->daftarKerjaSama);
    insertLastReseller(LR, pr);

    r.idReseller = "R009";
    r.nama = "Intan";
    r.kontak = "082111111009";
    pr = allocateReseller(r);
    createListKerjaSama(pr->daftarKerjaSama);
    insertLastReseller(LR, pr);

    r.idReseller = "R010";
    r.nama = "Joko";
    r.kontak = "082111111010";
    pr = allocateReseller(r);
    createListKerjaSama(pr->daftarKerjaSama);
    insertLastReseller(LR, pr);


    //data kerjasama
    pr = LR.first;
    pp = LP.first;

    //kerja sama reseller pertama dengan pemasok pertama
    k.tanggalMulai = "01-01-2026";
    k.jenisProduk = "Laptop";
    k.stok = 20;
    k.hargaModal = 5,000,000;
    k.ketentuanPembayaran = "Transfer";
    pk = allocateKerjaSama(k, pp);
    insertLastKerjaSama(pr->daftarKerjaSama, pk);

    //reseller kedua
    pr = pr->next;
    pp = pp->next;
    k.tanggalMulai = "02-01-2026";
    k.jenisProduk = "Keyboard";
    k.stok = 50;
    k.hargaModal = 150,000;
    k.ketentuanPembayaran = "Cash";
    pk = allocateKerjaSama(k, pp);
    insertLastKerjaSama(pr->daftarKerjaSama, pk);

    //reseller ketiga
    pr = pr->next;
    pp = pp->next;
    k.tanggalMulai = "03-01-2026";
    k.jenisProduk = "Mouse";
    k.stok = 100;
    k.hargaModal = 75,000;
    k.ketentuanPembayaran = "Transfer";
    pk = allocateKerjaSama(k, pp);
    insertLastKerjaSama(pr->daftarKerjaSama, pk);

    //reseller keempat
    pr = pr->next;
    pp = pp->next;
    k.tanggalMulai = "04-01-2026";
    k.jenisProduk = "Monitor";
    k.stok = 15;
    k.hargaModal = 1,200,000;
    k.ketentuanPembayaran = "Tempo";
    pk = allocateKerjaSama(k, pp);
    insertLastKerjaSama(pr->daftarKerjaSama, pk);

    //reseller kelima
    pr = pr->next;
    pp = pp->next;
    k.tanggalMulai = "05-01-2026";
    k.jenisProduk = "Headset";
    k.stok = 40;
    k.hargaModal = 200,000;
    k.ketentuanPembayaran = "Cash";
    pk = allocateKerjaSama(k, pp);
    insertLastKerjaSama(pr->daftarKerjaSama, pk);

    //reseller keenam
    pr = pr->next;
    pp = pp->next;
    k.tanggalMulai = "06-01-2026";
    k.jenisProduk = "Printer";
    k.stok = 10;
    k.hargaModal = 1,500,000;
    k.ketentuanPembayaran = "Transfer";
    pk = allocateKerjaSama(k, pp);
    insertLastKerjaSama(pr->daftarKerjaSama, pk);

    //reseller ketujuh
    pr = pr->next;
    pp = pp->next;
    k.tanggalMulai = "07-01-2026";
    k.jenisProduk = "Flashdisk";
    k.stok = 80;
    k.hargaModal = 50,000;
    k.ketentuanPembayaran = "Cash";
    pk = allocateKerjaSama(k, pp);
    insertLastKerjaSama(pr->daftarKerjaSama, pk);

    //reseller kedelapan
    pr = pr->next;
    pp = pp->next;
    k.tanggalMulai = "08-01-2026";
    k.jenisProduk = "SSD";
    k.stok = 25;
    k.hargaModal = 450,000;
    k.ketentuanPembayaran = "Tempo";
    pk = allocateKerjaSama(k, pp);
    insertLastKerjaSama(pr->daftarKerjaSama, pk);

    //reseller kesembilan
    pr = pr->next;
    pp = pp->next;
    k.tanggalMulai = "09-01-2026";
    k.jenisProduk = "RAM";
    k.stok = 30;
    k.hargaModal = 350,000;
    k.ketentuanPembayaran = "Transfer";
    pk = allocateKerjaSama(k, pp);
    insertLastKerjaSama(pr->daftarKerjaSama, pk);

    //reseller kesepuluh
    pr = pr->next;
    pp = pp->next;
    k.tanggalMulai = "10-01-2026";
    k.jenisProduk = "Webcam";
    k.stok = 20;
    k.hargaModal = 275,000;
    k.ketentuanPembayaran = "Cash";
    pk = allocateKerjaSama(k, pp);
    insertLastKerjaSama(pr->daftarKerjaSama, pk);
}

// Membuat data dummy transaksi pengadaan untuk BST
void createDummyBST(BST &B) {
    infotypeBST data;
    adrBST p;

    // Transaksi 1
    data.nomorPO = "PO00005";
    data.idReseller = "R001";
    data.idPemasok = "P001";
    data.namaProduk = "Laptop";
    data.jumlahBarang = 2;
    data.totalBiaya = 1,000,0000;
    data.tanggalPengadaan = "11-01-2026";
    data.statusPengadaan = "Berhasil";
    p = allocateNode(data);
    insertNode(B.first, p);

    // Transaksi 2
    data.nomorPO = "PO00002";
    data.idReseller = "R002";
    data.idPemasok = "P002";
    data.namaProduk = "Keyboard";
    data.jumlahBarang = 5;
    data.totalBiaya = 75,0000;
    data.tanggalPengadaan = "12-01-2026";
    data.statusPengadaan = "Berhasil";
    p = allocateNode(data);
    insertNode(B.first, p);

    // Transaksi 3
    data.nomorPO = "PO00008";
    data.idReseller = "R001";
    data.idPemasok = "P001";
    data.namaProduk = "Laptop";
    data.jumlahBarang = 1;
    data.totalBiaya = 500,0000;
    data.tanggalPengadaan = "13-01-2026";
    data.statusPengadaan = "Berhasil";
    p = allocateNode(data);
    insertNode(B.first, p);

    // Transaksi 4
    data.nomorPO = "PO00001";
    data.idReseller = "R003";
    data.idPemasok = "P003";
    data.namaProduk = "Mouse";
    data.jumlahBarang = 10;
    data.totalBiaya = 750,000;
    data.tanggalPengadaan = "14-01-2026";
    data.statusPengadaan = "Berhasil";
    p = allocateNode(data);
    insertNode(B.first, p);

    // Transaksi 5
    data.nomorPO = "PO00003";
    data.idReseller = "R004";
    data.idPemasok = "P004";
    data.namaProduk = "Monitor";
    data.jumlahBarang = 2;
    data.totalBiaya = 2,400,000;
    data.tanggalPengadaan = "15-01-2026";
    data.statusPengadaan = "Berhasil";
    p = allocateNode(data);
    insertNode(B.first, p);

    // Transaksi 6
    data.nomorPO = "PO00007";
    data.idReseller = "R001";
    data.idPemasok = "P001";
    data.namaProduk = "Laptop";
    data.jumlahBarang = 1;
    data.totalBiaya = 5,000,000;
    data.tanggalPengadaan = "16-01-2026";
    data.statusPengadaan = "Berhasil";
    p = allocateNode(data);
    insertNode(B.first, p);

    // Transaksi 7
    data.nomorPO = "PO00009";
    data.idReseller = "R005";
    data.idPemasok = "P005";
    data.namaProduk = "Headset";
    data.jumlahBarang = 4;
    data.totalBiaya = 800,000;
    data.tanggalPengadaan = "17-01-2026";
    data.statusPengadaan = "Berhasil";
    p = allocateNode(data);
    insertNode(B.first, p);

    // Transaksi 8
    data.nomorPO = "PO00006";
    data.idReseller = "R006";
    data.idPemasok = "P006";
    data.namaProduk = "Printer";
    data.jumlahBarang = 1;
    data.totalBiaya = 1,500,000;
    data.tanggalPengadaan = "18-01-2026";
    data.statusPengadaan = "Berhasil";
    p = allocateNode(data);
    insertNode(B.first, p);

    // Transaksi 9
    data.nomorPO = "PO00004";
    data.idReseller = "R002";
    data.idPemasok = "P002";
    data.namaProduk = "Keyboard";
    data.jumlahBarang = 3;
    data.totalBiaya = 450,000;
    data.tanggalPengadaan = "19-01-2026";
    data.statusPengadaan = "Berhasil";
    p = allocateNode(data);
    insertNode(B.first, p);

    // Transaksi 10
    data.nomorPO = "PO00010";
    data.idReseller = "R007";
    data.idPemasok = "P007";
    data.namaProduk = "Flashdisk";
    data.jumlahBarang = 10;
    data.totalBiaya = 500,000;
    data.tanggalPengadaan = "20-01-2026";
    data.statusPengadaan = "Berhasil";
    p = allocateNode(data);
    insertNode(B.first, p);
}
