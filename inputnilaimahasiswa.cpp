#include <iostream>
using namespace std;

int main() {
    int n;
    float nilai[50], total = 0, rata;
    float tertinggi, terendah;

    cout << "Masukkan jumlah mahasiswa (maksimal 50): ";
    cin >> n;

    if (n > 50 || n <= 0) {
        cout << "Jumlah tidak valid!" << endl;
        return 0;
    }

    // Input nilai
    for (int i = 0; i < n; i++) {
        cout << "Nilai mahasiswa ke-" << i+1 << ": ";
        cin >> nilai[i];
        total += nilai[i];
    }

    // Inisialisasi
    tertinggi = terendah = nilai[0];

    // Proses mencari tertinggi & terendah
    for (int i = 0; i < n; i++) {
        if (nilai[i] > tertinggi)
            tertinggi = nilai[i];
        if (nilai[i] < terendah)
            terendah = nilai[i];
    }

    rata = total / n;

    // Output
    cout << "\nSemua nilai:\n";
    for (int i = 0; i < n; i++) { 
        cout << nilai[i] << " ";
    }

    cout << "\nNilai tertinggi: " << tertinggi << endl;
    cout << "Nilai terendah: " << terendah << endl;
    cout << "Rata-rata nilai: " << rata << endl;

    return 0;
}
