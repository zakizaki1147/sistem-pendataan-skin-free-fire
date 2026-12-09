#ifndef FREEFIRE_H_INCLUDED
#define FREEFIRE_H_INCLUDED
#include <iostream>
#include <string>

struct Weapon {
    std::string idWeapon;
    std::string namaWeapon;
    std::string jenis;
};

struct Skin {
    std::string idSkin;
    std::string namaSkin;
    std::string kelangkaan;
};

typedef struct elemenWeapon *adrWeapon;
typedef struct elemenSkin *adrSkin;

struct ListSkin {
    adrSkin first;
};
struct elemenWeapon {
    Weapon info;
    adrWeapon next;
    adrWeapon prev;
    ListSkin skin;
};

struct elemenSkin {
    Skin info;
    adrSkin next;
};

struct ListWeapon {
    adrWeapon first;
    adrWeapon last;
};


void createListWeapon(ListWeapon &L);
void createListSkin(ListSkin &L);
bool isEmptyWeapon(ListWeapon L);
bool isEmptySkin(ListSkin L);//
adrWeapon createElementWeapon(std::string idWeapon, std::string namaWeapon, std::string jenis);
adrSkin createElementSkin(std::string idSkin, std::string namaSkin, std::string kelangkaan);
void addWeapon(ListWeapon &L, adrWeapon p);
void addSkin(ListWeapon &L1, ListSkin L2, std::string namaWeapon, std::string namaSkin);
void deleteWeapon(ListWeapon &L, std::string namaWeapon);
void deleteSkin(ListWeapon &L, std::string namaWeapon, std::string namaSkin);
adrWeapon searchWeapon(ListWeapon L, std::string namaWeapon);
adrSkin searchSkin(ListSkin L, std::string namaSkin);
void displayList(ListWeapon L);

#endif // FREEFIRE_H_INCLUDED
