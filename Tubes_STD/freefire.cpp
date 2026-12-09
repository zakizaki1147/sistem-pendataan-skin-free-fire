#include "freefire.h"
#include <iostream>

using namespace std;

void createListWeapon(ListWeapon &L) {
    L.first = nullptr;
    L.last = nullptr;
}

void createListSkin(ListSkin &L){
    L.first = nullptr;
}

bool isEmptyWeapon(ListWeapon L) {
    return L.first == nullptr;
}

bool isEmptySkin(ListSkin L){
    return L.first == nullptr;
}

adrWeapon createElementWeapon(string idWeapon, string namaWeapon, string jenis) {
    adrWeapon p = new elemenWeapon;
    p->info.namaWeapon = namaWeapon;
    p->info.jenis = jenis;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

adrSkin createElementSkin(string idSkin, string namaSkin, string kelangkaan) {
    adrSkin p = new elemenSkin;
    p->info.namaSkin = namaSkin;
    p->info.kelangkaan = kelangkaan;
    p->next = nullptr;
    return p;
}

void addWeapon(ListWeapon &L, adrWeapon p);
void addSkin(ListWeapon &L1, ListSkin L2, string namaWeapon, string namaSkin);
void deleteWeapon(ListWeapon &L, string namaWeapon);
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

adrSkin searchSkin(ListSkin L, string namaSkin);

void displayList(ListWeapon L);
