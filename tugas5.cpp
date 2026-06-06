#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void tambahAkhir(Node* &head, int nilai) {
    Node* newNode = new Node();
    newNode->data = nilai;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

int main() {
    Node *head = NULL, *temp, *newNode;

    int n;
    cout << "Masukkan jumlah data: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        int x;
        cout << "Masukkan data ke " << i << ": ";
        cin >> x;

        newNode = new Node();
        newNode->data = x;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    int tambah;
    cout << "\nMasukkan data yang ditambahkan di akhir: ";
    cin >> tambah;

    tambahAkhir(head, tambah);

    cout << "\nData setelah ditambah di akhir:\n";

    temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;

    return 0;
}
