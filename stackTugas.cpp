#include <iostream>
using namespace std;

struct Node {
    string data;
    Node* next;
};

Node* top = NULL;

// push ke stack
void push(string teks) {
    Node* baru = new Node;
    baru->data = teks;
    baru->next = top;
    top = baru;
}

// pop dari stack
string pop() {
    if (top == NULL) return "";

    Node* temp = top;
    string hasil = temp->data;
    top = top->next;
    delete temp;

    return hasil;
}

string getTop() {
    if (top == NULL) return "";
    return top->data;
}

void ketikTeks() {
    string input;
    cout << "Masukan teks: ";
    cin.ignore();
    getline(cin, input);

    string sekarang = getTop();

    if (sekarang == "") {
        push(input);
    } else {
        push(sekarang + " " + input);
    }

    cout << "Teks disimpan.\n";
}

void undo() {
    if (top == NULL) {
        cout << "Tidak ada teks yang bisa di-undo.\n";
        return;
    }

    pop();

    cout << "Undo berhasil.\n";
}

void tampilkanDokumen() {
    cout << "\n----- ISI DOKUMEN -----\n";

    if (top == NULL) {
        cout << "(Kosong)\n";
    } else {
        cout << top->data << "\n";
    }

    cout << "------------------------\n";
}

int main() {
    int pilihan;

    do {
        cout << "1. Ketik Teks\n2. Undo\n3. Tampilkan\n4. Keluar\nPilih: ";
        cin >> pilihan;

        if (pilihan == 1) ketikTeks();
        else if (pilihan == 2) undo();
        else if (pilihan == 3) tampilkanDokumen();
        else if (pilihan == 4) cout << "Keluar\n";
        else cout << "Pilihan salah!\n";

    } while (pilihan != 4);

    return 0;
}
