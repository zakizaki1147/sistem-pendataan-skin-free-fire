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

struct elemenSenjata {
    Senjata info;
    adrSenjata next;
    adrSenjata prev;
    ListSkin skin;
    //
};

struct elemenSkin {
    Skin info;
    adrSkin next;
};

struct ListSenjata {
    adrSenjata first;
    adrSenjata last;
};

struct ListSkin {
    adrSkin first;
};

void createListSenjata(ListSenjata &L);
bool isEmptySenjata(ListSenjata L);
bool isEmptySkin();//
adrSenjata createElementSenjata(std::string namaSenjata, std::string jenis);
adrSkin createElementSkin(std::string namaSkin, std::string kelangkaan);
void addSenjata(ListSenjata &L, adrSenjata p);
void addSkin(); //kosong pak
adrSenjata searchSenjata(ListSenjata L, std::string namaSenjata);
void displayList(ListSenjata L);

#endif // FREEFIRE_H_INCLUDED
