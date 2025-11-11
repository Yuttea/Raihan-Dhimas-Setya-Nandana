#include "sll.h"


address newElement(infotype data){
    address p = new Node;
    info(p) = data;
    next(p) = NIL;
    return p;
}

void createNewList(List &L){
    first(L) = NIL;
}

bool isEmpty(List L){
    return first(L) == NIL;
}

void printList(List L){
    address p = first(L);
    cout << "\n=== DATA POSTINGAN ===\n";
    while (p != NIL){
        cout << "ID: " << info(p).ID
             << " | User: " << info(p).username
             << " | Like: " << info(p).like
             << "\nKonten: " << info(p).konten << endl << endl;
        p = next(p);
    }
}

void insertFirst(List &L, address p){
    next(p) = first(L);
    first(L) = p;
}

void insertLast(List &L, address p){
    if (isEmpty(L)){
        first(L) = p;
    } else{
        address q = first(L);
        while (next(q) != NIL){
            q = next(q);
        }
        next(q) = p;
    }
}

address findElement(List L, int id){
    address p = first(L);
    while (p != NIL && info(p).ID != id){
        p = next(p);
    }
    return p;
}


void insertAscending(List &L, infotype data){
    address p = newElement(data);

    if (isEmpty(L) || data.ID < info(first(L)).ID){
        insertFirst(L, p);
    } else {
        address q = first(L);
        while (next(q) != NIL && info(next(q)).ID < data.ID){
            q = next(q);
        }
        next(p) = next(q);
        next(q) = p;
    }
}

void printByUsername(List L, string user){
    address p = first(L);
    cout << "\n=== POSTINGAN USER: " << user << " ===\n";
    while (p != NIL){
        if (info(p).username == user){
            cout << "ID: " << info(p).ID
                 << " | Like: " << info(p).like
                 << "\nKonten: " << info(p).konten << endl << endl;
        }
        p = next(p);
    }
}

void printTerpopuler(List L){
    if (isEmpty(L)){
        cout << "List kosong!\n";
        return;
    }

    address p = first(L);
    address max = p;

    while (p != NIL){
        if (info(p).like > info(max).like)
            max = p;
        p = next(p);
    }

    cout << "\n=== POSTINGAN TERPOPULER ===\n";
    cout << "ID: " << info(max).ID
         << " | User: " << info(max).username
         << " | Like: " << info(max).like
         << "\nKonten: " << info(max).konten << endl;
}

void updateLike(List &L, int id, string aksi){
    address p = findElement(L, id);
    if (p == NIL){
        cout << "ID tidak ditemukan!\n";
        return;
    }

    if (aksi == "like")
        info(p).like++;
    else if (aksi == "unlike" && info(p).like > 0)
        info(p).like--;
cout << "\n=== UPDATE LIKE ===\n";
    cout << "ID: " << info(p).ID << " | User: " <<  info(p).username << endl;
    cout << "Jumlah like sekarang: " << info(p).like << endl;
    cout << "Aksi '" << aksi << "' berhasil dilakukan pada ID " << id << ".\n";
    cout << endl;
}
