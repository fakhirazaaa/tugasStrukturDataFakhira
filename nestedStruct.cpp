#include <iostream>
using namespace std;

struct MataKuliah {
    string kode;
    string nama;
    int sks;
};

struct DataMahasiswa {
    int npm;
    string nama;
    string kelas;
    MataKuliah mk;
};

int main() {
    DataMahasiswa mhs;

    mhs.npm = 5520125016;
    mhs.nama = "Fakhira Zahra El Fajr";
    mhs.kelas = "IF A";

    mhs.mk.kode = "F11";
    mhs.mk.nama = "Struktur Data";
    mhs.mk.sks = 2;

    cout << "=== DATA INFORMASI ===" << endl;
    cout << "NPM        : " << mhs.npm << endl;
    cout << "Nama       : " << mhs.nama << endl;
    cout << "Kelas      : " << mhs.kelas << endl;
    cout << "Kode MK    : " << mhs.mk.kode << endl;
    cout << "Nama MK    : " << mhs.mk.nama << endl;
    cout << "Jumlah SKS : " << mhs.mk.sks << endl;

    return 0;
}
