#include <iostream>
using namespace std;

const int SIZE = 4;

struct Node {
    long long npm;
    string nama;
    Node* next;
};

int hashFunc(long long npm) { return npm % SIZE; }

void insert(Node* table[], long long npm, string nama) {
    int idx = hashFunc(npm);
    Node* n = new Node{npm, nama, table[idx]};
    table[idx] = n;
}

Node* search(Node* table[], long long npm) {
    Node* cur = table[hashFunc(npm)];
    while (cur && cur->npm != npm) cur = cur->next;
    return cur;
}

void display(Node* table[]) {
    cout << "\nDaftar Mahasiswa:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << i << ": ";
        for (Node* n = table[i]; n; n = n->next)
            cout << "(" << n->npm << "," << n->nama << ") -> ";
        cout << "NULL\n";
    }
}

int main() {
    Node* table[SIZE] = {nullptr};
    insert(table, 2415061086, "M. Adhiyatama Razendra");
    insert(table, 2415061024, "Caesar Abdurrahman");
    insert(table, 2415061069, "M. Nabil Pasha");
    insert(table, 2455061017, "Raffi Ichwan Pramudya");

    display(table);

    long long cari;
    cout << "\nMasukkan NPM yang ingin dicari: ";
    cin >> cari;
    Node* h = search(table, cari);

    if (h) cout << "Terdapat Mahasiswa dengan NPM " << cari << " bernama " << h->nama << endl;
    else cout << "Data mahasiswa dengan NPM tersebut tidak ditemukan\n";
    return 0;
}