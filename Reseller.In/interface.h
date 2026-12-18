#ifndef INTERFACE_H_INCLUDED
#define INTERFACE_H_INCLUDED
#include <iostream>

#include "MLL-02/header/reseller.h"
#include "MLL-02/header/pemasok.h"
#include "MLL-02/header/kerjasamapemasokan.h"
#include "BST/header/nilaiBST.h"
#include "Khusus/header/khusus.h"

using namespace std;

void menu(ListReseller &LR, ListPemasok &LP, BST &B);
void menuReseller(ListReseller &LR);
void menuPemasok(ListReseller &LR, ListPemasok &LP);
void menuKerjaSama(ListReseller &LR, ListPemasok &LP);
void menuBST(BST &B);
void menuKhusus(ListReseller &LR, BST &B);


#endif // INTERFACE_H_INCLUDED
