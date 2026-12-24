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
    int kelangkaan;
};

typedef struct elemenWeapon *adrWeapon;
typedef struct elemenSkin *adrSkin;

struct elemenWeapon {
    Weapon info;
    adrWeapon next;
    adrWeapon prev;
    adrSkin firstSkin;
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
bool isEmptyWeapon(ListWeapon L);
bool isEmptySkin(adrSkin p);

adrWeapon createElementWeapon(std::string idWeapon, std::string namaWeapon, std::string jenis);
adrSkin createElementSkin(std::string idSkin, std::string namaSkin, int kelangkaan);

void insertLastWeapon(ListWeapon &L, adrWeapon p);
void insertLastSkin(adrWeapon p, adrSkin q);

void initializeData(ListWeapon &L);

void deleteWeapon(ListWeapon &L, std::string dihapusWeapon);
void emptyListSkin(adrWeapon p);
void deleteSkin(ListWeapon &L, std::string dicariWeapon, std::string dihapusSkin);

adrWeapon searchWeapon(ListWeapon L, std::string dicariWeapon);
adrSkin searchSkin(adrWeapon p, std::string dicariSkin);

int countTotalWeapon(ListWeapon L);
int countTotalSkin(ListWeapon L);
int countSkinByWeapon(adrWeapon p);

adrSkin getHighestRaritySkin(adrWeapon p);
adrSkin getLowestRaritySkin(adrWeapon p);

void displayList(ListWeapon L);
void displayWeaponDetail(adrWeapon p);

#endif // FREEFIRE_H_INCLUDED
