#include <iostream>
using namespace std;

class Parkir {
private:
    string plat[5];
    int jumlah;
    int kapasitas = 5;

public:
    Parkir() {
        jumlah = 0;
    }

    void masuk(string noPlat) {
        if (jumlah == kapasitas) {
            cout << "Parkir penuh!" << endl;
        } else {
            plat[jumlah] = noPlat;
            jumlah++;
            cout << "Mobil masuk: " << noPlat << endl;
        }
    }

    void keluar() {
        if (jumlah == 0) {
            cout << "Parkir kosong!" << endl;
        } else {
            cout << "Mobil keluar: " << plat[0] << endl;

            // Geser data (FIFO)
            for (int i = 0; i < jumlah - 1; i++) {
                plat[i] = plat[i + 1];
            }
            jumlah--;
        } 
    }

    void tampilkan() {
        if (jumlah == 0) {
            cout << "Parkir kosong!" << endl;
        } else {
            cout << "Isi parkiran:\n";
            for (int i = 0; i < jumlah; i++) {
                cout << i+1 << ". " << plat[i] << endl;
            }
        }
    }

    void jumlahMobil() {
        cout << "Jumlah mobil saat ini: " << jumlah << endl;
    }
};

int main() {
    Parkir p;
    int pilihan;
    string plat;

    do {
        cout << "\n=== MENU PARKIR ===\n";
        cout << "1. Mobil Masuk\n";
        cout << "2. Mobil Keluar\n";
        cout << "3. Tampilkan Parkir\n";
        cout << "4. Jumlah Mobil\n";
        cout << "0. Keluar\n";
        cout << "Pilihan: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan nomor plat: ";
                cin >> plat;
                p.masuk(plat);
                break;
            case 2:
                p.keluar();
                break;
            case 3:
                p.tampilkan();
                break;
            case 4:
                p.jumlahMobil();
                break;
            case 0:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }

    } while (pilihan != 0);

    return 0;
}
