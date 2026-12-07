#include "freefire.h"
#include <iostream>

using namespace std;

void createListSenjata(ListSenjata &L) {
    L.first = nullptr;
    L.last = nullptr;
}

void createListSkin(ListSkin &L){
    L.first = nullptr;
}

bool isEmptySenjata(ListSenjata L) {
    return L.first == nullptr;
}

bool isEmptySkin(ListSkin L){
    return L.first == nullptr;
}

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
    return p;
}

void addSenjata(ListSenjata &L, adrSenjata p);
void addSkin(ListSenjata &L1, ListSkin L2, std::string namaSenjata, std::string namaSkin);
void deleteSenjata(ListSenjata &L, std::string namaSenjata);
void deleteSkin(ListSenjata &L, std::string namaSenjata, std::string namaSkin);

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

adrSkin searchSkin(ListSkin L, std::string namaSkin);

void displayList(ListSenjata L);
