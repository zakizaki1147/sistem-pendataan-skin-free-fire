#include <iostream>
#include "freefire.h"

using namespace std;

int main() {
    ListWeapon L;
    createListWeapon(L);
    initializeData(L);
    int pilihan = 0;
    bool status = true;

    cout << "[!] Selamat Datang di Sistem Pendataan Skin Free Fire!\n" << endl;
    while (status){
        cout << "[i] Daftar Menu:\n[-] 1. Tampilkan Semua Weapon\n[-] 2. Tambah Weapon\n[-] 3. Hapus Weapon\n[-] 4. Cari Weapon\n[-] 5. Tambah      Skin\n[-] 6. Hapus Skin\n[-] 7. Cari Skin\n[-] 8. hitung total weapon\n[-] 9. hitung total skin\n[-] 10. hitung total skin di satu weapon\n[-] 11. cari kelangkaan skin tertinggi dan terendah\n[-] 0. Keluar dari Sistem" << endl;
        cout << "\n[i] Silakan pilih menu yang tersedia:\n[>] ";
        cin >> pilihan;
        while (pilihan < 0 || pilihan > 12) {
            cout << "[!] Pilihan tidak valid. Masukkan angka 1 - 12 sesuai menu tersedia:\n[>] ";
            cin >> pilihan;
        }
        cout << endl;
        switch (pilihan) {
            case 1: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }

                displayList(L);
                break;
            }
            case 2: {
                string idWeaponBaru, namaWeaponBaru, jenisBaru;
                cout << "[-] Masukkan id weapon baru:\n[>] ";
                cin >> idWeaponBaru;
                cout << "[-] Masukkan nama weapon baru:\n[>] ";
                cin >> namaWeaponBaru;
                cout << "[-] Masukkan jenis weapon [ Pistols | Shotguns | SMGs | Snipers | Rifles ]:\n[>] ";
                cin >> jenisBaru;
                adrWeapon p = createElementWeapon(idWeaponBaru, namaWeaponBaru, jenisBaru);
                insertLastWeapon(L, p);
                cout << "\n[O] Data weapon berhasil ditambahkan! Kembali ke menu utama.\n" << endl;
                break;
            }
            case 3: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }

                string dihapus;
                cout << "[-] Masukkan id atau nama weapon yang mau dihapus:\n[>] ";
                cin >> dihapus;
                adrWeapon p = searchWeapon(L, dihapus);
                adrSkin q = nullptr;
                if (p != nullptr) {
                    cout << "\n[i] Informasi weapon yang ditemukan:" << endl;
                    displayWeaponDetail(p);

                    string pilihan;
                    cout << "[!] Apakah anda yakin ingin menghapus data tersebut?\n[-] 1. Yakin\n[-] 2. Kembali" << endl;;
                    cout << "\n[i] Silakan pilih opsi yang tersedia:\n[>] ";
                    cin >> pilihan;
                    if (pilihan == "1") {
                        deleteWeapon(L, dihapus);
                        cout << "\n[O] Data weapon berhasil dihapus! Kembali ke menu utama.\n" << endl;
                    } else if (pilihan == "2") {
                        cout << "\n[i] Membatalkan hapus data weapon. Kembali ke menu utama.\n" << endl;
                    }
                } else {
                    cout << "\n[!] Data weapon tidak ditemukan! Kembali ke menu utama.\n" << endl;
                }
                break;
            }
            case 4: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }

                string dicari;
                cout << "[-] Masukkan id atau nama weapon yang mau dicari:\n[>] ";
                cin >> dicari;
                adrWeapon p = searchWeapon(L, dicari);
                adrSkin q = nullptr;
                if (p != nullptr) {
                    cout << "\n[i] Informasi weapon yang ditemukan:" << endl;
                    displayWeaponDetail(p);
                } else {
                    cout << "\n[!] Data weapon tidak ditemukan! Kembali ke menu utama.\n" << endl;
                }
                break;
            }
            case 5: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }

                string dicari;
                cout << "[-] Masukkan id atau nama weapon yang mau ditambahkan skin:\n[>] ";
                cin >> dicari;
                adrWeapon p = searchWeapon(L, dicari);
                adrSkin q = nullptr;
                if (p != nullptr) {
                    cout << "\n[i] Informasi weapon yang ditemukan:" << endl;
                    displayWeaponDetail(p);

                    string idSkinBaru, namaSkinBaru;
                    int kelangkaanBaru = 0;
                    cout << "[-] Masukkan id skin baru:\n[>] ";
                    cin >> idSkinBaru;
                    cout << "[-] Masukkan nama skin baru:\n[>] ";
                    cin >> namaSkinBaru;
                    cout << "[-] Masukkan jenis skin [ 1 = Uncommon | 2 = Rare | 3 = Epic | 4 = Mythic | 5 = Artifact ]:\n[>] ";
                    cin >> kelangkaanBaru;
                    while (kelangkaanBaru < 1 || kelangkaanBaru > 5) {
                        cout << "[!] Pilihan tidak valid. Masukkan angka 1 - 5 sesuai opsi tersedia:\n[>] ";
                        cin >> kelangkaanBaru;
                    }
                    adrSkin r = createElementSkin(idSkinBaru, namaSkinBaru, kelangkaanBaru);
                    insertLastSkin(p, r);
                    cout << "\n[O] Data skin berhasil ditambahkan ke weapon! Kembali ke menu utama.\n" << endl;
                } else {
                    cout << "\n[!] Data weapon tidak ditemukan! Kembali ke menu utama.\n" << endl;
                }

                break;
            }
            case 6: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }
                // delete skin
                string dicari;
                cout << "[-] Masukkan nama weapon:\n[>] ";
                cin >> dicari;
                adrWeapon p = searchWeapon(L, dicari);
                if (p != nullptr) {
                    cout << "\n[i] Informasi weapon yang ditemukan:" << endl;
                    displayWeaponDetail(p);
                    adrSkin r = p->firstSkin;

                    if (isEmptySkin(r)) {
                        cout << "[!] List Skin masih kosong! Silahkan tambah skin untuk weapon ini terlebih dahulu. \n" << endl;
                        break;
                    }

                    string namaSkin;
                    cout << "[-] Masukkan nama skin:\n[>] ";
                    cin >> namaSkin;

                    adrSkin q = searchSkin(p, namaSkin);
                    if(q != nullptr){
                        deleteSkin(L, dicari, namaSkin);
                        cout << "\n[O] skin berhasil dihapus dari weapon! Kembali ke menu utama.\n" << endl;
                    }else{
                        cout << "[!] Skin yang dicari tidak ditemukan. \n" << endl;
                    }

                } else {
                    cout << "\n[!] Data weapon tidak ditemukan! Kembali ke menu utama.\n" << endl;
                }
                break;
            }
            case 7: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }
                // search skin
                string dicari;
                cout << "[-] Masukkan nama weapon:\n[>] ";
                cin >> dicari;
                adrWeapon p = searchWeapon(L, dicari);
                if (p != nullptr) {
                    cout << "\n[i] Informasi weapon yang ditemukan:" << endl;
                    displayWeaponDetail(p);
                    adrSkin r = p->firstSkin;

                    if (isEmptySkin(r)) {
                        cout << "[!] List Skin masih kosong! Silahkan tambah skin untuk weapon ini terlebih dahulu. \n" << endl;
                        break;
                    }

                    string namaSkin;
                    cout << "[-] Masukkan nama skin:\n[>] ";
                    cin >> namaSkin;

                    adrSkin q = searchSkin(p, namaSkin);
                    if(q != nullptr){
                        cout << "[!] Skin dengan nama " << q->info.namaSkin << " ditemukan! \n" << endl;
                    }else{
                        cout << "[!] Skin yang dicari tidak ditemukan. \n" << endl;
                    }

                } else {
                    cout << "\n[!] Data weapon tidak ditemukan! Kembali ke menu utama.\n" << endl;
                }
                break;
            }
            case 8: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }
                // count total weapon
                cout << "[!] Total Weapon : " << countTotalWeapon(L) << " \n"<< endl;

                break;
            }
            case 9: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }
                // count total skin
                cout << "[!] Total Skin : " << countTotalSkin(L) << " \n"<< endl;

                break;
            }
            case 10: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }
                // count skin by weapon
                string dicari;
                cout << "[-] Masukkan nama weapon:\n[>] ";
                cin >> dicari;
                adrWeapon p = searchWeapon(L, dicari);
                if (p != nullptr) {
                    cout << "[!] Total Skin Senjata " << p->info.namaWeapon << ": " << countSkinByWeapon(p) << " \n"<< endl;
                } else {
                    cout << "\n[!] Data weapon tidak ditemukan! Kembali ke menu utama.\n" << endl;
                }
                break;
            }
            case 11: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.l" << endl;
                    break;
                }
                // get highest dan lowest rarity skin
                string dicari;
                cout << "[-] Masukkan nama weapon:\n[>] ";
                cin >> dicari;
                adrWeapon p = searchWeapon(L, dicari);
                if (p != nullptr) {
                    adrSkin highest = getHighestRaritySkin(p);
                    adrSkin lowest = getLowestRaritySkin(p);
                    cout << "[!] Skin dengan kelangkaan tertinggi : " << endl;
                    cout << "    [-] ID Skin: " << highest->info.idSkin << endl;
                    cout << "    [-] Nama Skin: " << highest->info.namaSkin << endl;
                    cout << "    [-] Kelangkaan Skin: " << highest->info.kelangkaan << endl;

                    cout << "[!] Skin dengan kelangkaan terendah : " << endl;
                    cout << "    [-] ID Skin: " << lowest->info.idSkin << endl;
                    cout << "    [-] Nama Skin: " << lowest->info.namaSkin << endl;
                    cout << "    [-] Kelangkaan Skin: " << lowest->info.kelangkaan << endl;
                } else {
                    cout << "\n[!] Data weapon tidak ditemukan! Kembali ke menu utama.\n" << endl;
                }

                break;
            }
            case 0: {
                cout << "[i] Keluar dari sistem. Jangan lupa login lagi ya :)" << endl;;
                status = false;
                break;
            }
            default: {
                cout << "[!] Pilihan tidak valid! Silakan coba lagi.\n" << endl;
                break;
            }
        }
    }
    return 0;
}
