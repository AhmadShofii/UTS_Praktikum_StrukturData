Identitas Pengumpul

Nama: Ahmad Shofi
NIM: 103122400024
Kelas: SE-08-01
Mata Kuliah: Struktur Data
Tanggal: 11 November 2025

1. Kode Program

Berikut adalah kode program C++ untuk mengelola postingan media sosial menggunakan Singly Linked List.
Program ini memungkinkan pengguna untuk:

- Menambahkan postingan baru secara urut berdasarkan ID
- Menampilkan semua postingan
- Melihat postingan milik user tertentu
- Melihat postingan terpopuler
- Menambah atau mengurangi jumlah like pada postingan

/\\

- Author: Ahmad Shofi
- NIM: 103122400024
- Deskripsi: Program C++ untuk mengelola data postingan My Telu
- menggunakan struktur data Singly Linked List, dengan fitur input manual
- dan update jumlah like (like/unlike).
  \*/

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

    // Fitur Like / Unlike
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

2. Penjelasan Kode

a. Header & Inisialisasi
Program menggunakan file header SLL.h dan implementasi SLL.cpp yang berisi fungsi-fungsi dasar Linked List.

Struktur utama:

- post: menyimpan ID, username, konten, dan jumlah like.
- Node: menyimpan satu post dan pointer next.
- SinglyLinkedList: menyimpan pointer head.

b. Input Data Postingan
User menentukan jumlah postingan yang ingin dimasukkan, lalu memasukkan detail setiap post (ID, username, konten, dan like).

c. Penyisipan Data
Setiap post disimpan secara ascending berdasarkan ID menggunakan insertSorted().

d. Menampilkan Data
Fungsi printList() menampilkan semua postingan di dalam list.

e. Fitur Pencarian dan Analisis

- printByUsername() untuk menampilkan postingan milik user tertentu.
- printMostPopular() untuk menampilkan postingan dengan like terbanyak.

f. Fitur Like / Unlike
User dapat menambah atau mengurangi jumlah like dari postingan tertentu melalui fungsi updateLikes().enap() dan mengirimkan inputAngka sebagai argumennya.

3. Output Program

===========================
Untuk Membuat Postingan
===========================

Postingan ke-1:
ID Post: 1
Username: OVYY  
Konten: UTS, S nya apaa Susaaa
Jumlah Likes: 80

Postingan ke-2:
ID Post: 2
Username: IFAA
Konten: Menganti Bagus !
Jumlah Likes: 107

===========================
Bagian Menampilkan Semua Postingan User
===========================
Semua Postingan:
ID: 1, User: OVYY, Likes: 80, Konten: UTS, S nya apaa Susaaa
ID: 2, User: IFAA, Likes: 107, Konten: Menganti Bagus !

===========================
Untuk Menampilan Postingan yang di pilih
===========================
Masukkan username untuk menampilkan postingan: OVYY

Postingan oleh OVYY:
ID: 1, Likes: 80, Konten: UTS, S nya apaa Susaaa

===========================
Menampilkan Yang Terpopuler
===========================

Menampilkan postingan terpopuler:
Post terpopuler:
ID: 2, User: IFAA, Likes: 107, Konten: Menganti Bagus !

===========================
Untuk Menambah Like
===========================

Masukkan ID Postingan untuk update likes: 2
Tambah like (l) / kurangi like (t): l

Semua Postingan setelah update:
ID: 1, User: OVYY, Likes: 80, Konten: UTS, S nya apaa Susaaa
ID: 2, User: IFAA, Likes: 108, Konten: Menganti Bagus !

===========================
Memperlihatkan hasil setelah di update
===========================

Semua Postingan setelah update:
ID: 1, User: OVYY, Likes: 80, Konten: UTS, S nya apaa Susaaa
ID: 2, User: IFAA, Likes: 108, Konten: Menganti Bagus !

===========================
Program Selesai setelah gada lagi yang ingin di update
===========================

Ingin update lagi? (y/n): n

Program selesai.

4. Penjelasan Lanjutan

- insertSorted() menjaga urutan ID agar tetap naik walaupun user input tidak berurutan.
- updateLikes() menambah atau mengurangi nilai likes dari postingan yang dicari berdasarkan ID.
- Penggunaan cin.ignore() penting untuk membersihkan buffer input agar getline() bisa berfungsi dengan benar.

5. Kesimpulan

Dari implementasi program ini dapat disimpulkan:

- Struktur Singly Linked List dapat digunakan untuk menyimpan data dinamis secara efisien.
- Operasi seperti penambahan, pencarian, dan penghapusan elemen bisa dilakukan dengan fleksibel.
- Fitur like/unlike menunjukkan cara memodifikasi data di dalam node secara langsung.

Program ini berhasil memenuhi spesifikasi: menerima input pengguna, menampilkan data, dan mengelola jumlah like dengan benar.