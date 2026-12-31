#include <iostream>
#include <string>
#include <algorithm>
#include <limits>
#include <cctype>
using namespace std;

struct Barang {
    string kode, nama;
    int harga, stok;
};

const int MAX_BARANG = 50;
Barang dataBarang[MAX_BARANG];
int jumlahBarang = 5;

// Data awal barang
void isiDataAwal() {
    dataBarang[0] = {"BRG001", "Beras", 15000, 5};
    dataBarang[1] = {"BRG002", "Gula", 14000, 10};
    dataBarang[2] = {"BRG003", "Minyak", 18000, 5};
    dataBarang[3] = {"BRG004", "Tepung", 12000, 8};
    dataBarang[4] = {"BRG005", "Garam", 5000, 3};
}

// Validasi input angka
int bacaAngka() {
    int angka;

    while (!(cin >> angka)) {
        cout << "Input harus berupa angka!\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Masukkan kembali: ";
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return angka;
}

// Menampilkan satu barang
void tampilkanBarang(Barang b) {
    cout << b.kode << " | "
         << b.nama << " | Rp"
         << b.harga << " | "
         << b.stok << endl;
}

// Menampilkan semua barang
void tampilkanSemua() {
    cout << "\n=== DATA BARANG ===\n";
    cout << "Kode | Nama | Harga | Stok\n";

    for (int i = 0; i < jumlahBarang; i++) {
        tampilkanBarang(dataBarang[i]);
    }
}

// Selection Sort
void urutkanStok() {
    for (int i = 0; i < jumlahBarang - 1; i++) {
        int min = i;

        for (int j = i + 1; j < jumlahBarang; j++) {
            if (dataBarang[j].stok < dataBarang[min].stok) {
                min = j;
            }
        }

        swap(dataBarang[i], dataBarang[min]);
    }

    cout << "\nBarang berhasil diurutkan!\n";
    tampilkanSemua();
}

// Mengubah teks menjadi huruf kecil
string hurufKecil(string teks) {
    for (char &c : teks) {
        c = tolower(static_cast<unsigned char>(c));
    }

    return teks;
}

// Sequential Search
void cariBarang(int pilihan) {
    int stokCari = 0, ditemukan = 0;
    string namaCari, kodeCari;

    if (pilihan == 1) {
        cout << "Masukkan stok: ";
        stokCari = bacaAngka();
    }
    else if (pilihan == 2) {
        cout << "Masukkan nama: ";
        getline(cin, namaCari);
        namaCari = hurufKecil(namaCari);
    }
    else {
        cout << "Masukkan kode: ";
        cin >> kodeCari;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "\n=== HASIL PENCARIAN ===\n";

    for (int i = 0; i < jumlahBarang; i++) {
        bool cocok = false;

        if (pilihan == 1) {
            cocok = (dataBarang[i].stok == stokCari);
        }
        else if (pilihan == 2) {
            cocok = (hurufKecil(dataBarang[i].nama)
                     .find(namaCari) != string::npos);
        }
        else {
            cocok = (dataBarang[i].kode == kodeCari);
        }

        if (cocok) {
            tampilkanBarang(dataBarang[i]);
            ditemukan++;
        }
    }

    if (ditemukan == 0) {
        cout << "Barang tidak ditemukan!\n";
    }
    else {
        cout << ditemukan << " barang ditemukan.\n";
    }
}

// Menu pencarian
void menuPencarian() {
    int pilihan;

    do {
        cout << "\n=== MENU PENCARIAN ===\n";
        cout << "1. Cari berdasarkan stok\n";
        cout << "2. Cari berdasarkan nama\n";
        cout << "3. Cari berdasarkan kode\n";
        cout << "4. Kembali\n";
        cout << "Pilih menu: ";
        pilihan = bacaAngka();

        if (pilihan >= 1 && pilihan <= 3) {
            cariBarang(pilihan);
        }
        else if (pilihan != 4) {
            cout << "Pilihan tidak tersedia!\n";
        }

    } while (pilihan != 4);
}

// Menu utama
int main() {
    isiDataAwal();
    int pilihan;

    do {
        cout << "\n=== SISTEM STOK BARANG ===\n";
        cout << "1. Tampilkan Semua Barang\n";
        cout << "2. Urutkan Stok Barang\n";
        cout << "3. Cari Barang\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu: ";
        pilihan = bacaAngka();

        switch (pilihan) {
            case 1:
                tampilkanSemua();
                break;

            case 2:
                urutkanStok();
                break;

            case 3:
                menuPencarian();
                break;

            case 4:
                cout << "Terima kasih!\n";
                break;

            default:
                cout << "Pilihan tidak tersedia!\n";
        }

    } while (pilihan != 4);

    return 0;
}