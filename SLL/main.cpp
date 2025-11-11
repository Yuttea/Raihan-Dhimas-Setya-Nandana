#include "sll.h"


// Nama : Raihan Dhimas Setya Nandana
// NIM  : 103122400012

int main(){
    List L;
    createNewList(L);

    infotype x;

    x = {3, "Asmara Ipul", 10, "ipul"};
    insertAscending(L, x);

    x = {1, "Upil & Ipil", 2, "upil"};
    insertAscending(L, x);

    x = {2, "Ipil Ingin Mbg", 5, "ipil"};
    insertAscending(L, x);

    printList(L);
    printByUsername(L, "ipil");
    printTerpopuler(L);
    updateLike(L, 2, "like");
    printByUsername(L, "ipil");
    updateLike(L, 3, "unlike");
  



    printList(L);
}
