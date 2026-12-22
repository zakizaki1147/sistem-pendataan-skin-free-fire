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
        cout << "[i] Daftar Menu:\n[-] 1. Tampilkan Semua Weapon\n[-] 2. Tambah Weapon\n[-] 3. Hapus Weapon\n[-] 4. Cari Weapon\n[-] 5. Tambah Skin\n[-] 6. Hapus Skin\n[-] 7. Cari Skin\n[-] 0. Keluar dari Sistem" << endl;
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
                break;
            }
            case 7: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }
                // search skin
                break;
            }
            case 8: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }
                // count total weapon
                break;
            }
            case 9: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }
                // count total skin
                break;
            }
            case 10: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }
                // count skin by weapon
                break;
            }
            case 11: {
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }
                // get highest dan lowest rarity skin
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
