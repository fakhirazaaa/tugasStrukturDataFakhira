#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node *head = NULL, *temp, *newNode;
    int count = 0;

    int arr[] = {10, 20, 30};

    for (int i = 0; i < 3; i++) {
        newNode = new Node();
        newNode->data = arr[i];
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

    temp = head;
    int i = 1;
    while (temp != NULL) {
        cout << "Data ke " << i << ": " << temp->data << endl;
        count++;
        temp = temp->next;
        i++;
    }

    cout << "Jumlah data: " << count << endl;

    return 0;
}
