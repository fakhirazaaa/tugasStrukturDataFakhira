#include <iostream>
using namespace std;

struct Elemen {
    int nilai;
    Elemen* next;
    Elemen* prev;
};

Elemen* depan = NULL;
Elemen* belakang = NULL;

void tambahBelakang(int data) {
    Elemen* baru = new Elemen;
    baru->nilai = data;

    if (depan == NULL) {
        depan = belakang = baru;
        depan->next = depan;
        depan->prev = depan;
    } else {
        baru->next = depan;
        baru->prev = belakang;

        belakang->next = baru;
        depan->prev = baru;

        belakang = baru;
    }
}

void cetakMaju() {
    if (depan == NULL) {
        cout << "List kosong" << endl;
        return;
    }

    Elemen* bantu = depan;
    int nomor = 1;

    cout << "Traversal maju:" << endl;
    do {
        cout << "Data ke " << nomor << ": " << bantu->nilai << endl;
        bantu = bantu->next;
        nomor++;
    } while (bantu != depan);
}

void cetakMundur() {
    if (belakang == NULL) {
        cout << "List kosong" << endl;
        return;
    }

    Elemen* bantu = belakang;
    int nomor = 1;
    int jumlah = 0;

    cout << "\nTraversal mundur:" << endl;
    do {
        cout << "Data ke " << nomor << ": " << bantu->nilai << endl;
        jumlah += bantu->nilai;
        bantu = bantu->prev;
        nomor++;
    } while (bantu != belakang);

    cout << "Total nilai adalah : " << jumlah << endl;
}

int main() {
    tambahBelakang(10);
    tambahBelakang(20);
    tambahBelakang(30);

    cetakMaju();
    cetakMundur();

    return 0;
}
