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

}
void emptyListSkin(adrWeapon p){
    if(p != nullptr){

    }
}
void deleteSkin(ListWeapon &L, string namaWeapon, string namaSkin){
    adrWeapon p;
    adrSkin q;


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
