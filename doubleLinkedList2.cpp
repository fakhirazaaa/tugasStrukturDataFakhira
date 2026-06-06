#include <iostream>
using namespace std;

struct Elemen {
    int nilai;
    Elemen* next;
    Elemen* prev;
};

Elemen* awal = NULL;
Elemen* akhir = NULL;

void tambahData(int angka) {
    Elemen* baru = new Elemen;
    baru->nilai = angka;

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

void tampilData() {
    if (awal == NULL) {
        cout << "List kosong" << endl;
        return;
    }

    Elemen* p = awal;
    Elemen* terakhir = NULL;

    int nomor = 1;
    int maks = awal->nilai;

    cout << "Traversal Forward" << endl;

    do {
        cout << "Data ke " << nomor << " : " << p->nilai << endl;

        if (p->nilai > maks) {
            maks = p->nilai;
        }

        terakhir = p;
        p = p->next;
        nomor++;

    } while (p != awal);

    cout << "\nTraversal Backward" << endl;

    nomor--;

    do {
        cout << "Data ke " << nomor << " : " << terakhir->nilai << endl;
        terakhir = terakhir->prev;
        nomor--;

    } while (terakhir != akhir);

    cout << "\nTerbesar adalah : " << maks << endl;
}

int main() {
    tambahData(10);
    tambahData(20);
    tambahData(30);

    tampilData();

    return 0;
}
