#ifndef FREEFIRE_H_INCLUDED
#define FREEFIRE_H_INCLUDED
#include <iostream>
#include <string>

struct Senjata {
    std::string namaSenjata;
    std::string jenis;
};

struct Skin {
    std::string namaSkin;
    std::string kelangkaan;
};

typedef struct elemenSenjata *adrSenjata;
typedef struct elemenSkin *adrSkin;

struct ListSkin {
    adrSkin first;
};
struct elemenSenjata {
    Senjata info;
    adrSenjata next;
    adrSenjata prev;
    ListSkin skin;
};

struct elemenSkin {
    Skin info;
    adrSkin next;
};

struct ListSenjata {
    adrSenjata first;
    adrSenjata last;
};


void createListSenjata(ListSenjata &L);
void createListSkin(ListSkin &L);
bool isEmptySenjata(ListSenjata L);
bool isEmptySkin(ListSkin L);//
adrSenjata createElementSenjata(std::string namaSenjata, std::string jenis);
adrSkin createElementSkin(std::string namaSkin, std::string kelangkaan);
void addSenjata(ListSenjata &L, adrSenjata p);
void addSkin(ListSenjata &L1, ListSkin L2, std::string namaSenjata, std::string namaSkin);
void deleteSenjata(ListSenjata &L, std::string namaSenjata);
void deleteSkin(ListSenjata &L, std::string namaSenjata, std::string namaSkin);
adrSenjata searchSenjata(ListSenjata L, std::string namaSenjata);
adrSkin searchSkin(ListSkin L, std::string namaSkin);
void displayList(ListSenjata L);

#endif // FREEFIRE_H_INCLUDED
