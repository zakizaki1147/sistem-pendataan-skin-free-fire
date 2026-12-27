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
        cout << "[i] Daftar Menu:\n[-] 1. Tampilkan Semua Weapon dan Skin\n[-] 2. Tambah Weapon\n[-] 3. Hapus Weapon\n[-] 4. Cari Weapon\n[-] 5. Tambah Skin\n[-] 6. Hapus Skin\n[-] 7. Cari Skin\n[-] 8. Cari Kelangkaan Skin Tertinggi dan Terendah\n[-] 0. Keluar dari Sistem" << endl;
        cout << "\n[i] Silakan pilih menu yang tersedia:\n[>] ";
        cin >> pilihan;
        cout << endl;
        switch (pilihan) {
            case 1: { // MENU TAMPILKAN SEMUA WEAPON DAN SKIN-NYA
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }

                displayList(L);

                cout << "[i] Total skin yang tersimpan: " << countTotalSkin(L) << endl;
                cout << "[i] Total weapon yang tersimpan: " << countTotalWeapon(L) << " \n"<< endl;
                break;
            }
            case 2: { // MENU TAMBAH WEAPON
                string idWeaponBaru, namaWeaponBaru, jenisBaru;
                cout << "[-] Masukkan ID weapon baru:\n[>] ";
                cin >> idWeaponBaru;
                while (searchWeapon(L, idWeaponBaru) != nullptr) {
                    cout << "[!] Weapon dengan ID tersebut sudah ada! Mohon masukkan ID yang berbeda.\n[>] ";
                    cin >> idWeaponBaru;
                }
                cout << "[-] Masukkan nama weapon baru:\n[>] ";
                cin >> namaWeaponBaru;
                while (searchWeapon(L, namaWeaponBaru) != nullptr) {
                    cout << "[!] Weapon dengan nama tersebut sudah ada! Mohon masukkan nama yang berbeda.\n[>] ";
                    cin >> namaWeaponBaru;
                }
                cout << "[-] Masukkan jenis weapon [ Pistols | Shotguns | SMGs | Snipers | Rifles ]:\n[>] ";
                cin >> jenisBaru;
                while (jenisBaru != "Pistols" && jenisBaru != "Shotguns" && jenisBaru != "SMGs" && jenisBaru != "Snipers" && jenisBaru != "Rifles") {
                    cout << "[!] Masukkan tidak valid! Mohon masukkan sesuai opsi yang tersedia.\n[>] ";
                    cin >> jenisBaru;
                }
                adrWeapon p = createElementWeapon(idWeaponBaru, namaWeaponBaru, jenisBaru);
                insertLastWeapon(L, p);
                cout << "\n[O] Data weapon berhasil ditambahkan! Kembali ke menu utama.\n" << endl;
                break;
            }
            case 3: { // MENU HAPUS WEAPON
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }

                string dihapusWeapon;
                cout << "[-] Masukkan ID atau nama weapon yang mau dihapus:\n[>] ";
                cin >> dihapusWeapon;
                adrWeapon p = searchWeapon(L, dihapusWeapon);
                if (p != nullptr) {
                    cout << "\n[i] Informasi weapon yang ditemukan:" << endl;
                    displayWeaponDetail(p);

                    int pilihan = 0;
                    cout << "[!] Apakah anda yakin ingin menghapus weapon tersebut?\n[-] 1. Yakin\n[-] 2. Kembali" << endl;
                    cout << "\n[i] Silakan pilih opsi yang tersedia:\n[>] ";
                    cin >> pilihan;
                    while (pilihan < 1 || pilihan > 2) {
                        cout << "[!] Pilihan tidak valid. Masukkan angka 1 atau 2.\n[>] ";
                        cin >> pilihan;
                    }
                    if (pilihan == 1) {
                        deleteWeapon(L, dihapusWeapon);
                        cout << "\n[O] Data weapon berhasil dihapus! Kembali ke menu utama.\n" << endl;
                    } else if (pilihan == 2) {
                        cout << "\n[X] Membatalkan hapus data weapon. Kembali ke menu utama.\n" << endl;
                    }
                } else {
                    cout << "\n[!] Data weapon tidak ditemukan! Kembali ke menu utama.\n" << endl;
                }
                break;
            }
            case 4: { // MENU CARI WEAPON
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }

                string dicari;
                cout << "[-] Masukkan ID atau nama weapon yang mau dicari:\n[>] ";
                cin >> dicari;
                adrWeapon p = searchWeapon(L, dicari);
                if (p != nullptr) {
                    cout << "\n[i] Informasi weapon yang ditemukan:" << endl;
                    displayWeaponDetail(p);

                    cout << "[i] Total skin yang dimiliki weapon tersebut: " << countSkinByWeapon(p);
                    cout << endl;
                } else {
                    cout << "\n[!] Data weapon tidak ditemukan! Kembali ke menu utama.\n" << endl;
                }
                break;
            }
            case 5: { // MENU TAMBAH SKIN
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }

                string dicariWeapon;
                cout << "[-] Masukkan ID atau nama weapon yang mau ditambahkan skin:\n[>] ";
                cin >> dicariWeapon;
                adrWeapon p = searchWeapon(L, dicariWeapon);
                if (p != nullptr) {
                    cout << "\n[i] Informasi weapon yang ditemukan:" << endl;
                    displayWeaponDetail(p);

                    string idSkinBaru, namaSkinBaru;
                    int kelangkaanBaru = 0;
                    cout << "[-] Masukkan ID skin baru:\n[>] ";
                    cin >> idSkinBaru;

                    bool isDuplicate = true;
                    while (isDuplicate) {
                        isDuplicate = false;
                        adrWeapon q = L.first;

                        while (q != nullptr) {
                            adrSkin ditemukan = searchSkin(q, idSkinBaru);
                            if (ditemukan != nullptr && ditemukan->info.idSkin == idSkinBaru) {
                                isDuplicate = true;
                                break;
                            }
                            q = q->next;
                        }
                        if (isDuplicate) {
                            cout << "[!] Skin dengan ID tersebut sudah ada! Mohon masukkan ID yang berbeda.\n[>] ";
                            cin >> idSkinBaru;
                        }
                    }

                    cout << "[-] Masukkan nama skin baru:\n[>] ";
                    cin >> namaSkinBaru;
                    cout << "[-] Masukkan jenis skin [ 1 = Uncommon | 2 = Rare | 3 = Epic | 4 = Mythic | 5 = Artifact ]:\n[>] ";
                    cin >> kelangkaanBaru;
                    while (kelangkaanBaru < 1 || kelangkaanBaru > 5) {
                        cout << "[!] Pilihan tidak valid. Mohon masukkan angka 1 - 5 sesuai opsi tersedia.\n[>] ";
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
            case 6: { // MENU HAPUS SKIN
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }

                string dicariWeapon;
                cout << "[-] Masukkan ID atau nama weapon yang skin-nya mau dihapus:\n[>] ";
                cin >> dicariWeapon;
                adrWeapon p = searchWeapon(L, dicariWeapon);
                if (p != nullptr) {
                    cout << "\n[i] Informasi weapon yang ditemukan:" << endl;
                    displayWeaponDetail(p);

                    adrSkin r = p->firstSkin;
                    if (isEmptySkin(r)) {
                        cout << "[!] List skin masih kosong! Silahkan tambah skin untuk weapon ini terlebih dahulu.\n" << endl;
                        break;
                    }

                    string dihapusSkin;
                    cout << "[-] Masukkan ID atau nama skin yang mau dihapus:\n[>] ";
                    cin >> dihapusSkin;

                    adrSkin q = searchSkin(p, dihapusSkin);
                    if (q != nullptr) {
                        int pilihan = 0;
                        cout << "\n[!] Apakah anda yakin ingin menghapus skin tersebut?\n[-] 1. Yakin\n[-] 2. Kembali" << endl;
                        cout << "\n[i] Silakan pilih opsi yang tersedia:\n[>] ";
                        cin >> pilihan;
                        while (pilihan < 1 || pilihan > 2) {
                            cout << "[!] Pilihan tidak valid. Mohon masukkan angka 1 atau 2.\n[>] ";
                            cin >> pilihan;
                        }
                        if (pilihan == 1) {
                            deleteSkin(L, dicariWeapon, dihapusSkin);
                            cout << "\n[O] Data skin berhasil dihapus dari weapon! Kembali ke menu utama.\n" << endl;
                        } else if (pilihan == 2) {
                            cout << "\n[X] Membatalkan hapus data skin. Kembali ke menu utama.\n" << endl;
                        }
                    } else {
                        cout << "\n[!] Data skin tidak ditemukan! Kembali ke menu utama.\n" << endl;
                    }
                } else {
                    cout << "\n[!] Data weapon tidak ditemukan! Kembali ke menu utama.\n" << endl;
                }
                break;
            }
            case 7: { // MENU CARI SKIN
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu.\n" << endl;
                    break;
                }

                string dicariWeapon;
                cout << "[-] Masukkan ID atau nama weapon yang skin-nya mau dicari:\n[>] ";
                cin >> dicariWeapon;
                adrWeapon p = searchWeapon(L, dicariWeapon);
                if (p != nullptr) {
                    cout << "\n[i] Informasi weapon yang ditemukan:" << endl;
                    displayWeaponDetail(p);
                    adrSkin r = p->firstSkin;

                    if (isEmptySkin(r)) {
                        cout << "[!] List skin masih kosong! Silahkan tambah skin untuk weapon ini terlebih dahulu.\n" << endl;
                        break;
                    }

                    string dicariSkin;
                    cout << "[-] Masukkan ID atau nama skin yang mau dicari:\n[>] ";
                    cin >> dicariSkin;
                    adrSkin q = searchSkin(p, dicariSkin);

                    if (q != nullptr) {
                        cout << "\n[i] Skin " << q->info.namaSkin << " ditemukan di weapon " << p->info.namaWeapon << "! Kembali ke menu utama.\n" << endl;
                    } else {
                        cout << "\n[!] Data skin tidak ditemukan! Kembali ke menu utama.\n" << endl;
                    }

                } else {
                    cout << "\n[!] Data weapon tidak ditemukan! Kembali ke menu utama.\n" << endl;
                }
                break;
            }
            case 8: { // MENU LIHAT SKIN KELANGKAAN TERTINGGI DAN TERENDAH
                if (isEmptyWeapon(L)) {
                    cout << "[!] List weapon masih kosong! Silakan tambah weapon terlebih dahulu." << endl;
                    break;
                }

                string dicariWeapon;
                cout << "[-] Masukkan ID atau nama weapon yang mau dilihat:\n[>] ";
                cin >> dicariWeapon;
                adrWeapon p = searchWeapon(L, dicariWeapon);
                if (p != nullptr) {
                    if (isEmptySkin(p->firstSkin)) {
                        cout << "[!] List skin masih kosong! Silahkan tambah skin untuk weapon ini terlebih dahulu.\n" << endl;
                        break;
                    }

                    string highestKelangkaanStr, lowestKelangkaanStr = "";
                    adrSkin highest = getHighestRaritySkin(p);
                    switch (highest->info.kelangkaan) {
                        case 1: highestKelangkaanStr = "Uncommon"; break;
                        case 2: highestKelangkaanStr = "Rare"; break;
                        case 3: highestKelangkaanStr = "Epic"; break;
                        case 4: highestKelangkaanStr = "Mythic"; break;
                        case 5: highestKelangkaanStr = "Artifact"; break;
                    }
                    cout << "\n[i] Skin dengan kelangkaan tertinggi yang dimiliki " << p->info.namaWeapon << " (" << p->info.idWeapon << "): " << endl;
                    cout << "    [-] ID Skin: " << highest->info.idSkin << endl;
                    cout << "    [-] Nama Skin: " << highest->info.namaSkin << endl;
                    cout << "    [-] Kelangkaan Skin: " << highestKelangkaanStr << endl;

                    adrSkin lowest = getLowestRaritySkin(p);
                    switch (lowest->info.kelangkaan) {
                        case 1: lowestKelangkaanStr = "Uncommon"; break;
                        case 2: lowestKelangkaanStr = "Rare"; break;
                        case 3: lowestKelangkaanStr = "Epic"; break;
                        case 4: lowestKelangkaanStr = "Mythic"; break;
                        case 5: lowestKelangkaanStr = "Artifact"; break;
                    }
                    cout << "\n[i] Skin dengan kelangkaan terendah yang dimiliki " << p->info.namaWeapon << " (" << p->info.idWeapon << "): " << endl;
                    cout << "    [-] ID Skin: " << lowest->info.idSkin << endl;
                    cout << "    [-] Nama Skin: " << lowest->info.namaSkin << endl;
                    cout << "    [-] Kelangkaan Skin: " << lowestKelangkaanStr << endl;
                    cout << endl;
                } else {
                    cout << "\n[!] Data weapon tidak ditemukan! Kembali ke menu utama.\n" << endl;
                }
                break;
            }
            case 0: { // MENU KELUAR DARI SISTEM
                cout << "[i] Keluar dari sistem. Jangan lupa login lagi ya :)" << endl;
                status = false;
                break;
            }
            default: { // MENU INPUT PILIHAN TIDAK VALID
                cout << "[!] Pilihan tidak valid! Silakan coba lagi.\n" << endl;
                break;
            }
        }
    }
    return 0;
}
