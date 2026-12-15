#include <iostream>
#include "freefire.h"

using namespace std;

int main() {
    ListWeapon L;
    createListWeapon(L);
    int pilihan = 0;
    bool status = true;

    cout << "[!] Selamat Datang di Sistem Pendataan Skin Free Fire!\n" << endl;
    while (status){
        cout << "[i] Daftar Menu:\n[-] 1. Tampilkan Semua Weapon\n[-] 2. Tambah Weapon\n[-] 3. Hapus Weapon\n[-] 4. Cari Weapon\n[-] 5. Tambah Skin\n[-] 6. Hapus Skin\n[-] 7. Cari Skin\n[-] 0. Keluar dari Sistem" << endl;
        cout << "\n[i] Silakan pilih menu yang tersedia:\n[>] ";
        cin >> pilihan;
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
                    cout << "[-] ID Weapon: " << p->info.idWeapon << endl;
                    cout << "[-] Nama Weapon: " << p->info.namaWeapon << endl;
                    cout << "[-] Jenis Weapon: " << p->info.jenis << endl;
                    cout << "[-] Daftar Skin: ";
                    q = p->firstSkin;
                    if (q == nullptr) {
                        cout << "Skin masih kosong!" << endl;
                        cout << endl;
                    } else {
                        while(q != nullptr){
                            cout << "[-] ID Skin: " << q->info.idSkin << endl;
                            cout << "[-] Nama Skin: " << q->info.namaSkin << endl;
                            cout << "[-] Kelangkaan Skin: " << q->info.kelangkaan << endl;
                            q = q->next;
                        }
                    }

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
                    cout << "[-] ID Weapon: " << p->info.idWeapon << endl;
                    cout << "[-] Nama Weapon: " << p->info.namaWeapon << endl;
                    cout << "[-] Jenis Weapon: " << p->info.jenis << endl;
                    cout << "[-] Daftar Skin: ";
                    q = p->firstSkin;
                    if (q == nullptr) {
                        cout << "Skin masih kosong!" << endl;
                        cout << endl;
                    } else {
                        while(q != nullptr){
                            cout << "[-] ID Skin: " << q->info.idSkin << endl;
                            cout << "[-] Nama Skin: " << q->info.namaSkin << endl;
                            cout << "[-] Kelangkaan Skin: " << q->info.kelangkaan << endl;
                            q = q->next;
                        }
                    }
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
