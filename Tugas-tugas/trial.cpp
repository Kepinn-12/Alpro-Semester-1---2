#include <iostream>
using namespace std;

int main() {
    int n;

    // Input jumlah siswa
    cout << "Masukkan jumlah siswa: ";
    cin >> n;

    // Validasi input
    if (n <= 0) {
        cout << "Jumlah siswa harus lebih dari 0." << endl;
        return 1;
    }

    // Deklarasi array untuk menyimpan nilai siswa
    int nilai[n];

    // Input nilai siswa
    cout << "Masukkan nilai siswa: " << endl;
    for (int i = 0; i < n; i++) {
        cout << "Nilai siswa ke-" << i + 1 << ": ";
        cin >> nilai[i];
    }

    // Memeriksa apakah ada nilai yang sama
    bool duplikasi = false;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nilai[i] == nilai[j]) {
                cout << "Nilai yang sama ditemukan: " << nilai[i] << endl;
                duplikasi = true;
            }
        }
    }

    // Jika tidak ada duplikasi
    if (!duplikasi) {
        cout << "Tidak ada nilai yang sama di antara siswa." << endl;
    }

    return 0;
}
