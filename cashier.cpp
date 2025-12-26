#include <iostream>
#include <string>

using namespace std;

int main() {

    // Data barang
    string kode[3]  = {"B001", "B002", "B003"};
    string nama[3]  = {"Pulpen", "Buku Tulis", "Penghapus"};
    int harga[3]    = {3000, 5000, 2000};

    int totalBelanja = 0;
    string inputKode;
    int jumlah;

    cout << "====================================" << endl;
    cout << "     APLIKASI KASIR SEDERHANA C++    " << endl;
    cout << "====================================" << endl;

    while (true) {
        cout << "\nDaftar Barang:" << endl;
        for (int i = 0; i < 3; i++) {
            cout << kode[i] << " - " << nama[i]
                 << " (Rp " << harga[i] << ")" << endl;
        }

        cout << "\nMasukkan kode barang (0 untuk selesai): ";
        cin >> inputKode;

        if (inputKode == "0") {
            break;
        }

        bool ditemukan = false;

        for (int i = 0; i < 3; i++) {
            if (inputKode == kode[i]) {
                cout << "Masukkan jumlah: ";
                cin >> jumlah;

                int subtotal = harga[i] * jumlah;
                totalBelanja += subtotal;

                cout << "Subtotal: Rp " << subtotal << endl;
                ditemukan = true;
                break;
            }
        }

        if (!ditemukan) {
            cout << "Kode barang tidak ditemukan!" << endl;
        }
    }

    cout << "\n====================================" << endl;
    cout << "Total Belanja : Rp " << totalBelanja << endl;

    int uang;
    cout << "Uang dibayar  : Rp ";
    cin >> uang;

    if (uang >= totalBelanja) {
        int kembalian = uang - totalBelanja;
        cout << "Kembalian     : Rp " << kembalian << endl;
    } else {
        cout << "Uang tidak cukup!" << endl;
    }

    cout << "====================================" << endl;
    cout << "      Terima Kasih Telah Belanja     " << endl;
    cout << "====================================" << endl;

    return 0;
}
