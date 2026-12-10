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
    p->info.namaWeapon = namaWeapon;
    p->info.jenis = jenis;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

adrSkin createElementSkin(string idSkin, string namaSkin, int kelangkaan) {
    adrSkin p = new elemenSkin;
    p->info.namaSkin = namaSkin;
    p->info.kelangkaan = kelangkaan;
    p->next = nullptr;
    return p;
}

void insertLastWeapon(ListWeapon &L, string namaWeapon);
void insertLastSkin(adrWeapon p, string namaSkin);

void deleteWeapon(ListWeapon &L, string namaWeapon);
void emptyListSkin(adrWeapon p);
void deleteSkin(ListWeapon &L, string namaWeapon, string namaSkin);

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

int countTotalWeapon(ListWeapon L);
int countTotalSkin(ListWeapon L);
int countSkinByWeapon(adrWeapon p);

adrSkin getHighestRaritySkin(adrWeapon p);
adrSkin getLowestRaritySkin(adrWeapon p);

void displayList(ListWeapon L){
    adrWeapon p;
    adrSkin q;
    p = L.first;

    while(p != nullptr){
        cout << "id senjata: " << p->info.idWeapon << endl;
        cout << "nama senjata: " << p->info.namaWeapon << endl;
        cout << "jenis senjata: " << p->info.jenis << endl;
        q = p->firstSkin;
        while(q != nullptr){
            cout << "id skin: " << q->info.idSkin << endl;
            cout << "nama skin: " << q->info.namaSkin << endl;
            cout << "kelangkaan: " << q->info.kelangkaan << endl;
            q = q->next;
        }
        p = p->next;
    };
}
