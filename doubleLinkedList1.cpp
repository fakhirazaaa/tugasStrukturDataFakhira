#include <iostream>
using namespace std;

struct Elemen {
    int nilai;
    Elemen* next;
    Elemen* prev;
};

Elemen* awal = NULL;
Elemen* akhir = NULL;

void tambahBelakang(int data) {
    Elemen* nodeBaru = new Elemen;
    nodeBaru->nilai = data;

    if (awal == NULL) {
        awal = akhir = nodeBaru;
        awal->next = awal;
        awal->prev = awal;
    } else {
        nodeBaru->next = awal;
        nodeBaru->prev = akhir;

        akhir->next = nodeBaru;
        awal->prev = nodeBaru;

        akhir = nodeBaru;
    }
}

void cetakMaju() {
    if (awal == NULL) {
        cout << "List kosong" << endl;
        return;
    }

    Elemen* bantu = awal;
    int jumlah = 0;

    cout << "Traversal maju:" << endl;
    do {
        jumlah++;
        cout << "Data ke " << jumlah << ": " << bantu->nilai << endl;
        bantu = bantu->next;
    } while (bantu != awal);

    cout << "Jumlah data: " << jumlah << endl;
}

void cetakMundur() {
    if (akhir == NULL) {
        cout << "List kosong" << endl;
        return;
    }

    Elemen* bantu = akhir;
    int jumlah = 0;

    cout << "Traversal mundur:" << endl;
    do {
        jumlah++;
        cout << "Data ke " << jumlah << ": " << bantu->nilai << endl;
        bantu = bantu->prev;
    } while (bantu != akhir);

    cout << "Jumlah data: " << jumlah << endl;
}

int main() {
    tambahBelakang(10);
    tambahBelakang(20);
    tambahBelakang(30);

    cetakMaju();

    cout << "-------------------" << endl;

    cetakMundur();

    return 0;
}
