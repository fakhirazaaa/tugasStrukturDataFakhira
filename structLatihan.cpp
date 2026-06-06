#include <iostream>
using namespace std;

struct Mhs {
    int npm;
    string nama;
    string kelas;
};

int main() {
    Mhs mahasiswa;

    mahasiswa.npm = 5520125016;
    mahasiswa.nama = "Fakhira Zahra El Fajr";
    mahasiswa.kelas = "IF A 25";

    cout << "=== Data Mahasiswa ===" << endl;
    cout << "NPM   : " << mahasiswa.npm << endl;
    cout << "Nama  : " << mahasiswa.nama << endl;
    cout << "Kelas : " << mahasiswa.kelas << endl;

    return 0;
}
