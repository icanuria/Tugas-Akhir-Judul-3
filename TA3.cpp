#include <iostream>
using namespace std;

int main() {
    int jumlahBarang;
    int target;
    int harga[100];

    cout << "Masukkan jumlah barang: ";
    cin >> jumlahBarang;

    cout << "Masukkan daftar harga barang (urut menaik):\n";
    for (int i = 0; i < jumlahBarang; i++) {
        cin >> harga[i];
    }

    cout << "Masukkan harga barang yang ingin dicari: ";
    cin >> target;

    int l = 0, r = jumlahBarang - 1;
    int pos = -1;

    while (l <= r) {
        int m = l + (r - 1) / 2;

        if (harga[m] == target) {
            pos = m;
            break;
        } else if (harga[m] < target) {
            cout << "Cari ke kanan\n";
            l = m + 1;
        } else {
            cout << "Cari ke kiri\n";
            r = m - 1;
        }
    }

    if (pos != -1) {
        cout << "Harga Rp " << target << " ditemukan di posisi ke-" << pos+1 << endl;
    } else {
        cout << "Harga Rp " << target << " tidak ada di daftar." << endl;
    }

    return 0;
}