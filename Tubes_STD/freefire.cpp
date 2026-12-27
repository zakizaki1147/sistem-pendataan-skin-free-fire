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

bool isEmptySkin(adrSkin p) {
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

void insertLastWeapon(ListWeapon &L, adrWeapon p) {
    if (L.first != nullptr) {
        p->prev = L.last;
        L.last->next = p;
        L.last = p;
    } else {
        L.first = p;
        L.last = p;
    }
}

void insertLastSkin(adrWeapon p, adrSkin q) {
    if (p != nullptr && q != nullptr) {
        if (searchSkin(p, q->info.idSkin) == nullptr) {
            if (p->firstSkin != nullptr) {
                adrSkin r;
                r = p->firstSkin;
                while (r->next != nullptr) {
                    r = r->next;
                }
                r->next = q;
            } else {
                p->firstSkin = q;
            }
        }
    }
}

void initializeData(ListWeapon &L) {
    adrWeapon p1 = createElementWeapon("W-001", "M1014", "Shotguns");
    insertLastWeapon(L, p1);
    adrWeapon p2 = createElementWeapon("W-002", "Scar-L", "Rifles");
    insertLastWeapon(L, p2);
    adrWeapon p3 = createElementWeapon("W-003", "AWM", "Snipers");
    insertLastWeapon(L, p3);
    adrSkin q1 = createElementSkin("S-001", "Death's_Eye", 2);
    insertLastSkin(p1, q1);
    adrSkin q2 = createElementSkin("S-002", "Mamba_Gnaw", 2);
    insertLastSkin(p1, q2);
    adrSkin q3 = createElementSkin("S-003", "Cupid", 3);
    insertLastSkin(p2, q3);
    adrSkin q4 = createElementSkin("S-004", "Lucky_Koi", 3);
    insertLastSkin(p3, q4);
    adrSkin q5 = createElementSkin("S-005", "Booyah_Day", 2);
    insertLastSkin(p3, q5);
}

void deleteWeapon(ListWeapon &L, string dihapusWeapon) {
    adrWeapon p = searchWeapon(L, dihapusWeapon);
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

void emptyListSkin(adrWeapon p) {
    if (p == nullptr) {
        return;
    }

    while (p->firstSkin != nullptr) {
        adrSkin temp = p->firstSkin;
        p->firstSkin = temp->next;
        temp->next = nullptr;
    }
}

void deleteSkin(ListWeapon &L, string dicariWeapon, string dihapusSkin) {
    adrWeapon p;

    p = searchWeapon(L, dicariWeapon);
    if (p == nullptr || p->firstSkin == nullptr) {
        return;
    }

    adrSkin curr = p->firstSkin;
    adrSkin prevSkin = nullptr;

    while (curr != nullptr && (curr->info.namaSkin != dihapusSkin && curr->info.idSkin != dihapusSkin)) {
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

adrWeapon searchWeapon(ListWeapon L, string dicariWeapon) {
    adrWeapon p = L.first;
    while (p != nullptr){
        if (p->info.namaWeapon == dicariWeapon || p->info.idWeapon == dicariWeapon) {
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

adrSkin searchSkin(adrWeapon p, string dicariSkin) {
    if (p == nullptr) {
        return nullptr;
    }

    adrSkin q;
    q = p->firstSkin;

    while (q != nullptr) {
        if (q->info.namaSkin == dicariSkin || q->info.idSkin == dicariSkin) {
            return q;
        }
        q = q->next;
    }
    return nullptr;
}

int countTotalWeapon(ListWeapon L) {
    adrWeapon p;
    p = L.first;
    int sum = 0;

    while (p != nullptr) {
        sum++;
        p = p->next;
    }

    return sum;
}

int countTotalSkin(ListWeapon L) {
    adrWeapon p;
    adrSkin q;
    int sum = 0;
    p = L.first;

    while (p != nullptr) {
        q = p->firstSkin;
        while (q != nullptr) {
            sum++;
            q = q->next;
        }
        p = p->next;
    }

    return sum;
}

int countSkinByWeapon(adrWeapon p) {
    int sum = 0;
    adrSkin q;

    if (p != nullptr) {
        q = p->firstSkin;
        if (q != nullptr) {
            while (q != nullptr) {
                sum++;
                q = q->next;
            }
        }
    }

    return sum;
}

adrSkin getHighestRaritySkin(adrWeapon p) {
    adrSkin highest = nullptr;
    adrSkin q = nullptr;

    if (p != nullptr && p->firstSkin != nullptr) {
        highest = p->firstSkin;
        q = p->firstSkin->next;
        while (q != nullptr) {
            if (q->info.kelangkaan > highest->info.kelangkaan) {
                highest = q;
            }
            q = q->next;
        }
    }
    return highest;
}

adrSkin getLowestRaritySkin(adrWeapon p) {
    adrSkin lowest = nullptr;
    adrSkin q = nullptr;

    if (p != nullptr && p->firstSkin != nullptr) {
        lowest = p->firstSkin;
        q = p->firstSkin->next;
        while (q != nullptr) {
            if (q->info.kelangkaan < lowest->info.kelangkaan) {
                lowest = q;
            }
            q = q->next;
        }
    }
    return lowest;
}

void displayList(ListWeapon L) {
    adrWeapon p;
    p = L.first;
    int i = 1;

    while (p != nullptr) {
        cout << "[i] Informasi Weapon Ke-" << i << ":" << endl;
        displayWeaponDetail(p);
        i++;
        p = p->next;
    }
}

void displayWeaponDetail(adrWeapon p) {
    if (p == nullptr) {
        cout << "[!] Data weapon tidak ditemukan." << endl;
        return;
    }

    cout << "[-] ID Weapon: " << p->info.idWeapon << endl;
    cout << "[-] Nama Weapon: " << p->info.namaWeapon << endl;
    cout << "[-] Jenis Weapon: " << p->info.jenis << endl;
    cout << "[-] Daftar Skin:";

    adrSkin q = p->firstSkin;
    if (q == nullptr) {
        cout << " Skin masih kosong.\n" << endl;
    } else {
        while (q != nullptr) {
            string kelangkaanStr = "";
            switch (q->info.kelangkaan) {
                case 1: kelangkaanStr = "Uncommon"; break;
                case 2: kelangkaanStr = "Rare"; break;
                case 3: kelangkaanStr = "Epic"; break;
                case 4: kelangkaanStr = "Mythic"; break;
                case 5: kelangkaanStr = "Artifact"; break;
            }

            cout << endl;
            cout << "    [-] ID Skin: " << q->info.idSkin << endl;
            cout << "    [-] Nama Skin: " << q->info.namaSkin << endl;
            cout << "    [-] Kelangkaan Skin: " << kelangkaanStr << endl;
            q = q->next;
        }
        cout << endl;
    }
}
