#include <iostream>
#include "freefire.h"

using namespace std;

int main() {
    ListWeapon L;
    createListWeapon(L);
    int pilihan = 0;
    bool status = true;
    while (status){
        cout << "1. Tambah Senjata\n2. Hapus Senjata\n3. Cari Senjata\n4. Tambah Skin\n5. Hapus Skin\n6. Cari Skin\n7. Tampilkan Semua Senjata\n0. Keluar Dari Free Fire" << endl;
        cout << "Pilih Menu : ";
        //cek 123
        //siap diterima
        //tungtang
        //tutungtang
        //cobain dong
        cin >> pilihan;
        switch (pilihan) {
            case 1: {
                string idWeaponBaru, namaWeaponBaru, jenisBaru;
                cout << "Masukkan id weapon baru: ";
                cin >> idWeaponBaru;
                cout << "Masukkan nama weapon baru: ";
                cin >> namaWeaponBaru;
                cout << "Masukkan jenis weapon: ";
                cin >> jenisBaru;
                adrWeapon p = createElementWeapon(idWeaponBaru, namaWeaponBaru, jenisBaru);
                insertLastWeapon(L, p);
                cout << "Data berhasil ditambahkan!";
                break;
            }
            case 0: {
                cout << "Keluar dari sistem.";
                status = false;
                break;
            }
            default: {
                cout << "Pilihan tidak valid!";
                break;
            }
        }
    }
    return 0;
}
