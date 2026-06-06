#include <iostream>
using namespace std;

struct DataMhs {
    int npm;
    string nama;
    string kelas;
};

int main() {
    int jumlah;

    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlah;

    DataMhs* data = new DataMhs[jumlah];

    for (int i = 0; i < jumlah; i++) {
        cout << "\nData Mahasiswa ke-" << i + 1 << endl;

        cout << "NPM   : ";
        cin >> data[i].npm;

        cout << "Nama  : ";
        cin >> data[i].nama;

        cout << "Kelas : ";
        cin >> data[i].kelas;
    }

    cout << "\n===== DAFTAR MAHASISWA =====" << endl;

    for (int i = 0; i < jumlah; i++) {
        cout << "Mahasiswa " << i + 1 << endl;
        cout << "NPM   : " << data[i].npm << endl;
        cout << "Nama  : " << data[i].nama << endl;
        cout << "Kelas : " << data[i].kelas << endl;
        cout << endl;
    }

    delete[] data;

    return 0;
}
