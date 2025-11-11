#include <iostream>
#include "SLL.h"
#include "SLL.cpp"
using namespace std;

int main() {
    SinglyLinkedList L;
    createList(L);

    cout << "Singly Linked List untuk Postingan Media Sosial My Telu\n";
    int n;
    cout << "Masukkan jumlah postingan yang akan ditambahkan: ";
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {
        post data;
        cout << "\nPostingan ke-" << (i + 1) << ":\n";
        cout << "ID Post: ";
        cin >> data.idPost;
        cin.ignore();
        cout << "Username: ";
        getline(cin, data.username);
        cout << "Konten: ";
        getline(cin, data.content);
        cout << "Jumlah Likes: ";
        cin >> data.likes;
        cin.ignore();

        address p = allocate(data);
        insertSorted(L, p);
    }

    cout << "\nSemua Postingan:\n";
    printList(L);

    string searchUser;
    cout << "\nMasukkan username untuk menampilkan postingan: ";
    getline(cin, searchUser);
    cout << "\nPostingan oleh " << searchUser << ":\n";
    printByUsername(L, searchUser);

    cout << "\nMenampilkan postingan terpopuler:\n";
    printMostPopular(L);

    // LIKE / UNLIKE
    char lanjut = 'y';
    while (lanjut == 'y' || lanjut == 'Y') {
        int idCari;
        cout << "\nMasukkan ID Postingan untuk update likes: ";
        cin >> idCari;
        cin.ignore();
        char aksi;
        cout << "Tambah like (l) / kurangi like (t): ";
        cin >> aksi;
        cin.ignore();

        if (aksi == 'l' || aksi == 'L') {
            updateLikes(L, idCari, true);
        } else if (aksi == 't' || aksi == 'T') {
            updateLikes(L, idCari, false);
        } else {
            cout << "Aksi tidak dikenali.\n";
        }

        cout << "\nSemua Postingan setelah update:\n";
        printList(L);

        cout << "\nIngin update lagi? (y/n): ";
        cin >> lanjut;
        cin.ignore();
    }

    cout << "\nProgram selesai.\n";
    return 0;
}