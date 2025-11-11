#include <iostream>
#include "SLL.h"
using namespace std;

void createList(SinglyLinkedList &L) {
    L.head = nullptr;
}

address allocate(post data) {
    address p = new Node;
    p->data = data;
    p->next = nullptr;
    return p;
}

bool isEmpty(SinglyLinkedList L) {
    return L.head == nullptr;
}

void insertFirst(SinglyLinkedList &L, address p) {
    if (!p) return;
    p->next = L.head;
    L.head  = p;
}

void insertAfter(SinglyLinkedList &L, int x, address p) {
    if (!p) return;
    address q = findElement(L, x);
    if (q) {
        p->next = q->next;
        q->next = p;
    }
}

void insertLast(SinglyLinkedList &L, address p) {
    if (!p) return;
    p->next = nullptr;
    if (isEmpty(L)) {
        L.head = p;
        return;
    }
    address q = L.head;
    while (q->next) q = q->next;
    q->next = p;
}

void deleteFirst(SinglyLinkedList &L, address &p) {
    p = nullptr;
    if (!isEmpty(L)) {
        p = L.head;
        L.head = L.head->next;
        p->next = nullptr;
    }
}

void deleteAfter(SinglyLinkedList &L, int x, address &p) {
    p = nullptr;
    address q = findElement(L, x);
    if (q && q->next) {
        p = q->next;
        q->next = p->next;
        p->next = nullptr;
    }
}

void deleteLast(SinglyLinkedList &L, address &p) {
    p = nullptr;
    if (isEmpty(L)) return;

    if (!L.head->next) {
        p = L.head;
        L.head = nullptr;
        return;
    }
    address prev = nullptr, cur = L.head;
    while (cur->next) {
        prev = cur;
        cur  = cur->next;
    }
    p = cur;
    prev->next = nullptr;
}

address findElement(SinglyLinkedList L, int x) {
    address cur = L.head;
    while (cur) {
        if (cur->data.idPost == x) return cur;
        cur = cur->next;
    }
    return nullptr;
}

void printList(SinglyLinkedList L) {
    if (isEmpty(L)) {
        cout << "List kosong.\n";
        return;
    }
    for (address cur = L.head; cur; cur = cur->next) {
        cout << "ID: " << cur->data.idPost
            << ", User: " << cur->data.username
            << ", Likes: " << cur->data.likes
            << ", Konten: " << cur->data.content << '\n';
    }
}

void insertSorted(SinglyLinkedList &L, address p) {
    if (!p) return;

    if (isEmpty(L) || L.head->data.idPost >= p->data.idPost) {
        insertFirst(L, p);
        return;
    }
    address cur = L.head;
    while (cur->next && cur->next->data.idPost < p->data.idPost) {
        cur = cur->next;
    }
    p->next   = cur->next;
    cur->next = p;
}

void printByUsername(SinglyLinkedList L, string username) {
    bool ada = false;
    for (address cur = L.head; cur; cur = cur->next) {
        if (cur->data.username == username) {
            cout << "ID: " << cur->data.idPost
                << ", Likes: " << cur->data.likes
                << ", Konten: " << cur->data.content << '\n';
            ada = true;
        }
    }
    if (!ada) cout << "Tidak ada post untuk user: " << username << '\n';
}

void printMostPopular(SinglyLinkedList L) {
    if (isEmpty(L)) {
        cout << "List kosong.\n";
        return;
    }
    address best = L.head;
    for (address cur = L.head; cur; cur = cur->next) {
        if (cur->data.likes > best->data.likes) best = cur;
    }
    cout << "Post terpopuler:\n"
        << "ID: " << best->data.idPost
        << ", User: " << best->data.username
        << ", Likes: " << best->data.likes
        << ", Konten: " << best->data.content << '\n';
}

void updateLikes(SinglyLinkedList &L, int idPost, bool isLike) {
    address n = findElement(L, idPost);
    if (!n) {
        cout << "Post ID " << idPost << " tidak ditemukan.\n";
        return;
    }
    if (isLike) {
        n->data.likes++;
    } else if (n->data.likes > 0) {
        n->data.likes--;
    }
}