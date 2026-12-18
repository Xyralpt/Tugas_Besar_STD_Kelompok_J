#include "interface.h"
#include "dummy.h"

int main() {
    ListReseller LR;
    ListPemasok LP;
    BST B;

    createListReseller(LR);
    createListPemasok(LP);
    createBST(B);

    createDummy(LR, LP);
    createDummyBST(B);

    menu(LR, LP, B);

    return 0;
}
