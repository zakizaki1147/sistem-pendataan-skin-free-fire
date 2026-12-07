#include "freefire.h"
#include <iostream>

using namespace std;

void createListSenjata(ListSenjata &L) {
    L.first = nullptr;
    L.last = nullptr;
}

bool isEmptySenjata(ListSenjata L) {
    return L.first == nullptr;
}

bool isEmptySkin();//

adrSenjata createElementSenjata(string namaSenjata, string jenis) {
    adrSenjata p = new elemenSenjata;
    p->info.namaSenjata = namaSenjata;
    p->info.jenis = jenis;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

adrSkin createElementSkin(string namaSkin, string kelangkaan) {
    adrSkin p = new elemenSkin;
    p->info.namaSkin = namaSkin;
    p->info.kelangkaan = kelangkaan;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

void addSenjata(ListSenjata &L, adrSenjata p);

void addSkin(); //kosong pak

adrSenjata searchSenjata(ListSenjata L, string namaSenjata) {
    adrSenjata p = L.first;
    while(p != nullptr){
        if(p->info.namaSenjata == namaSenjata){
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

void displayList(ListSenjata L);
