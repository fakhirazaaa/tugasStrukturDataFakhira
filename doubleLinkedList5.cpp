#include <iostream>
using namespace std;

struct Elemen {
    int nilai;
    Elemen* next;
    Elemen* prev;
};

Elemen* depan = NULL;
Elemen* belakang = NULL;

void tambahAkhir(int data) {
    Elemen* nodeBaru = new Elemen;
    nodeBaru->nilai = data;

    if (depan == NULL) {
        depan = belakang = nodeBaru;
        depan->next = depan;
        depan->prev = depan;
    } else {
        nodeBaru->next = depan;
        nodeBaru->prev = belakang;

        belakang->next = nodeBaru;
        depan->prev = nodeBaru;

        belakang = nodeBaru;
    }
}

void tampilData() {
    if (depan == NULL) {
        cout << "List kosong" << endl;
        return;
    }

    Elemen* bantu = depan;

    cout << "Traversal maju : ";
    do {
        cout << bantu->nilai << " -> ";
        bantu = bantu->next;
    } while (bantu != depan);
    cout << "HEAD" << endl;

    bantu = belakang;

    cout << "Traversal mundur : ";
    do {
        cout << bantu->nilai << " -> ";
        bantu = bantu->prev;
    } while (bantu != belakang);
    cout << "TAIL" << endl;
}

int main() {
    int jumlah, angka;

    cout << "Masukkan jumlah data: ";
    cin >> jumlah;

    for (int i = 0; i < jumlah; i++) {
        cout << "Masukkan data ke " << i + 1 << ": ";
        cin >> angka;
        tambahAkhir(angka);
    }

    cout << "\nMasukkan data yang ditambahkan di akhir: ";
    cin >> angka;
    tambahAkhir(angka);

    cout << "\nData setelah ditambah di akhir:\n";
    tampilData();

    return 0;
}
