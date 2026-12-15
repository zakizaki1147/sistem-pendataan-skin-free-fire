#include "freefire.h"
#include <iostream>

using namespace std;

void createListWeapon(ListWeapon &L) {
    L.first = nullptr;
    L.last = nullptr;
}

bool isEmptyWeapon(ListWeapon L) {
    return L.first == nullptr;
}

bool isEmptySkin(adrSkin p){
    return p == nullptr;
}

adrWeapon createElementWeapon(string idWeapon, string namaWeapon, string jenis) {
    adrWeapon p = new elemenWeapon;
    p->info.idWeapon = idWeapon;
    p->info.namaWeapon = namaWeapon;
    p->info.jenis = jenis;
    p->firstSkin = nullptr;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

adrSkin createElementSkin(string idSkin, string namaSkin, int kelangkaan) {
    adrSkin p = new elemenSkin;
    p->info.idSkin = idSkin;
    p->info.namaSkin = namaSkin;
    p->info.kelangkaan = kelangkaan;
    p->next = nullptr;
    return p;
}

void insertLastWeapon(ListWeapon &L, adrWeapon p){
    if(L.first != nullptr){
        p->prev = L.last;
        L.last->next = p;
        L.last = p;
    }else{
        L.first = p;
        L.last = p;
    }
}

void insertLastSkin(adrWeapon p, adrSkin q){
    if(p != nullptr && q != nullptr){
        if(searchSkin(p, q->info.namaSkin) != nullptr){
            if(p->firstSkin != nullptr){
                adrSkin r;
                r = p->firstSkin;
                while(r->next != nullptr){
                    r = r->next;
                }
                r->next = q;
            }else{
                p->firstSkin = q;
            }
        }
    }
}

void deleteWeapon(ListWeapon &L, string namaWeapon){
    adrWeapon p = searchWeapon(L, namaWeapon);
    if (p == nullptr) {
        return;
    }

    emptyListSkin(p);

    if (p == L.first && p == L.last) {
        L.first = nullptr;
        L.last = nullptr;
    } else if (p == L.first) {
        L.first = p->next;
        L.first->prev = nullptr;
        p->next = nullptr;
    } else if (p == L.last) {
        L.last = p->prev;
        L.last->next = nullptr;
        p->prev = nullptr;
    } else {
        p->prev->next = p->next;
        p->next->prev = p->prev;
        p->next = nullptr;
        p->prev = nullptr;
    }
}

void emptyListSkin(adrWeapon p){
    if(p != nullptr){
        return;
    }

    while(p->firstSkin != nullptr){
        adrSkin temp = p->firstSkin;
        p->firstSkin = temp->next;
        temp->next = nullptr;
    }
}

void deleteSkin(ListWeapon &L, string namaWeapon, string namaSkin){
    adrWeapon p;

    p = searchWeapon(L, namaWeapon);
    if (p == nullptr || p->firstSkin == nullptr) {
        return;
    }

    adrSkin curr = p->firstSkin;
    adrSkin prevSkin = nullptr;

    while (curr != nullptr && curr->info.namaSkin != namaSkin) {
        prevSkin = curr;
        curr = curr->next;
    }

    if (curr != nullptr) {
        if (prevSkin == nullptr) {
            p->firstSkin = curr->next;
        } else {
            prevSkin->next = curr->next;
        }
        curr->next = nullptr;
    }
}

adrWeapon searchWeapon(ListWeapon L, string namaWeapon) {
    adrWeapon p = L.first;
    while(p != nullptr){
        if(p->info.namaWeapon == namaWeapon){
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

adrSkin searchSkin(adrWeapon p, string namaSkin){
    adrSkin q;

    if(p == nullptr){
        return nullptr;
    }

    q = p->firstSkin;

    while(q != nullptr){
        if(q->info.namaSkin == namaSkin){
            return q;
        }
        q = q->next;
    }
    return nullptr;
}

int countTotalWeapon(ListWeapon L){
    adrWeapon p;
    int sum = 0;
    p = L.first;

    while(p != nullptr){
        sum++;
        p = p->next;
    }

    return sum;
}

int countTotalSkin(ListWeapon L){
    adrWeapon p;
    adrSkin q;
    int sum = 0;
    p = L.first;

    while(p != nullptr){
        q = p->firstSkin;
        while(q != nullptr){
            sum++;
            q = q->next;
        }
        p = p->next;
    }

    return sum;
}

int countSkinByWeapon(adrWeapon p){
    int sum = 0;
    adrSkin q;

    if(p != nullptr){
        q = p->firstSkin;
        if(q != nullptr){
            while(q != nullptr){
                sum++;
                q = q->next;
            }
        }
    }

    return sum;
}

adrSkin getHighestRaritySkin(adrWeapon p){
    adrSkin highest;
    adrSkin q;

    if(p != nullptr && p->firstSkin != nullptr){
        highest = p->firstSkin;
        q = p->firstSkin->next;
        while(q != nullptr){
            if(q->info.kelangkaan > highest->info.kelangkaan){
                highest = q;
            }
            q = q->next;
        }
    }
    return highest;
}

adrSkin getLowestRaritySkin(adrWeapon p){
    adrSkin lowest;
    adrSkin q;

    if(p != nullptr && p->firstSkin != nullptr){
        lowest = p->firstSkin;
        q = p->firstSkin->next;
        while(q != nullptr){
            if(q->info.kelangkaan < lowest->info.kelangkaan){
                lowest = q;
            }
            q = q->next;
        }
    }
    return lowest;
}

void displayList(ListWeapon L){adrWeapon p;
    p = L.first;
    adrSkin q;
    int i = 1;

    while(p != nullptr){
        cout << "[i] Informasi Weapon Ke-" << i << ":" << endl;
        cout << "[-] ID Weapon: " << p->info.idWeapon << endl;
        cout << "[-] Nama Weapon: " << p->info.namaWeapon << endl;
        cout << "[-] Jenis Weapon: " << p->info.jenis << endl;
        cout << "[-] Daftar Skin:";
        q = p->firstSkin;
        if (q == nullptr) {
            cout << " Skin masih kosong!" << endl;
            cout << endl;
        } else {
            while(q != nullptr){
                cout << endl;
                cout << "[-] ID Skin: " << q->info.idSkin << endl;
                cout << "[-] Nama Skin: " << q->info.namaSkin << endl;
                cout << "[-] Kelangkaan Skin: " << q->info.kelangkaan << endl;
                q = q->next;
            }
        }
        i++;
        p = p->next;
    }
}
