#ifndef SLL_H_INCLUDED
#define SLL_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;

#define first(L) L.first
#define next(P) P->next
#define info(P) P->info
#define NIL NULL

//deklarasi struct infotype
struct infotype {
    int ID;
    string konten;
    int like;
    string username;
};


typedef struct Node *address;
struct Node {
    infotype info;
    address next;
};

struct List {
    address first;
};


address newElement(infotype data);
void createNewList(List &L);
bool isEmpty(List L);
void printList(List L);
void insertFirst(List &L, address p);
void insertLast(List &L, address p);
void insertAfter(List &L, address p, address prec);
void deleteFirst(List &L, address &p);
void deleteLast(List &L, address &p);
address findElement(List L, int id);
int length(List L);
void insertAscending(List &L, infotype data);
void printByUsername(List L, string user);
void printTerpopuler(List L);
void updateLike(List &L, int id, string aksi);

#endif
