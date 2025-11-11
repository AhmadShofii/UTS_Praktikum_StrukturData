#ifndef SLL_H
#define SLL_H

#include <string>
using namespace std;

struct post {
    int idPost;
    string content;
    int likes;
    string username;
};

struct Node {
    post data;
    Node* next;
};

using address = Node*;

struct SinglyLinkedList {
    address head;
};

// Buat list kosong
void createList(SinglyLinkedList &L);

// Bikin node baru dari data post
address allocate(post data);

// Cek apakah list kosong
bool isEmpty(SinglyLinkedList L);

// Tambah di awal list
void insertFirst(SinglyLinkedList &L, address p);

// Tambah setelah elemen dengan ID tertentu
void insertAfter(SinglyLinkedList &L, int x, address p);

// Tambah di akhir list
void insertLast(SinglyLinkedList &L, address p);

// Hapus elemen pertama
void deleteFirst(SinglyLinkedList &L, address &p);

// Hapus elemen setelah ID tertentu
void deleteAfter(SinglyLinkedList &L, int x, address &p);

// Hapus elemen terakhir
void deleteLast(SinglyLinkedList &L, address &p);

// Cari elemen berdasarkan ID post
address findElement(SinglyLinkedList L, int x);

// Tampilkan semua isi list
void printList(SinglyLinkedList L);

// Tambah post baru secara urut berdasarkan ID (ascending)
void insertSorted(SinglyLinkedList &L, address p);

// Tampilkan semua post dari username tertentu
void printByUsername(SinglyLinkedList L, string username);

// Tampilkan post dengan like terbanyak
void printMostPopular(SinglyLinkedList L);

// Ubah jumlah like: true = +1, false = -1
void updateLikes(SinglyLinkedList &L, int idPost, bool isLike);

#endif