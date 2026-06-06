#include <iostream>
using namespace std;

struct Elemen {
    int nilai;
    Elemen* next;
    Elemen* prev;
};

Elemen* awal = NULL;
Elemen* akhir = NULL;

void tambahDepan(int data) {
    Elemen* baru = new Elemen;
    baru->nilai = data;

    if (awal == NULL) {
        awal = akhir = baru;
        awal->next = awal;
        awal->prev = awal;
    } else {
        baru->next = awal;
        baru->prev = akhir;

        akhir->next = baru;
        awal->prev = baru;

        awal = baru;
    }
}

void tambahBelakang(int data) {
    Elemen* baru = new Elemen;
    baru->nilai = data;

    if (awal == NULL) {
        awal = akhir = baru;
        awal->next = awal;
        awal->prev = awal;
    } else {
        baru->next = awal;
        baru->prev = akhir;

        akhir->next = baru;
        awal->prev = baru;

        akhir = baru;
    }
}

void tampilkan() {
    if (awal == NULL) {
        cout << "List kosong" << endl;
        return;
    }

    Elemen* bantu = awal;

    cout << "Traversal maju : ";
    do {
        cout << bantu->nilai << " -> ";
        bantu = bantu->next;
    } while (bantu != awal);
    cout << "HEAD" << endl;

    bantu = akhir;

    cout << "Traversal mundur : ";
    do {
        cout << bantu->nilai << " -> ";
        bantu = bantu->prev;
    } while (bantu != akhir);
    cout << "TAIL" << endl;
}

int main() {
    int jumlahData, angka;

    cout << "Masukkan jumlah data: ";
    cin >> jumlahData;

    for (int i = 0; i < jumlahData; i++) {
        cout << "Masukkan data ke " << i + 1 << ": ";
        cin >> angka;
        tambahBelakang(angka);
    }

    cout << "\nMasukkan data yang ditambahkan di awal: ";
    cin >> angka;

    tambahDepan(angka);

    cout << "\nData setelah ditambah di awal:\n";
    tampilkan();

    return 0;
}
