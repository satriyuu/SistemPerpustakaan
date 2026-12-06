#ifndef HEADER_H
#define HEADER_H

#include <iostream>
#include <string>
using namespace std;

// INFO TYPE ANGGOTA
struct infotypeAnggota {
    string idAnggota;
    string nama;
    string alamat;
    string noTelp;
    string email;
};

// INFO TYPE BUKU
struct infotypeBuku {
    string idBuku;
    string judul;
    string penulis;
    string penerbit;
    int tahunTerbit;
    int stok;
};

// ADDRESS
typedef struct ElmAnggota *addressAnggota;
typedef struct ElmBuku *addressBuku;

// LIST ANGGOTA (SLL)
struct ElmAnggota {
    infotypeAnggota info;
    addressAnggota next;
    ListBuku child;
};

struct ListAnggota {
    addressAnggota first;
};

// LIST BUKU (DLL)
struct ElmBuku {
    infotypeBuku info;
    addressBuku next;
    addressBuku prev;
};

struct ListBuku {
    addressBuku first;
    addressBuku last;
};

// ================= ANGGOTA =================

void createListAnggota(ListAnggota &L);
addressAnggota alocateAnggota(infotypeAnggota data);
void dealocateAnggota(addressAnggota &P);
bool isEmpty(ListAnggota L);
void insertFirst(ListAnggota &L, addressAnggota P);
void insertLast(ListAnggota &L, addressAnggota P);
addressAnggota searchAnggota(ListAnggota L, string id);
void deleteAnggota(ListAnggota &L, string id);
void displayAnggota(ListAnggota L);

// ================= BUKU =================

void createListBuku(ListBuku &L);
addressBuku alocateBuku(infotypeBuku data);
void dealocateBuku(addressBuku &P);
bool isEmpty(ListBuku L);
void insertFirst(ListBuku &L, addressBuku P);
void insertLast(ListBuku &L, addressBuku P);
addressBuku searchBuku(ListBuku L, string id);
void deleteBuku(ListBuku &L, string id);
void displayBuku(ListBuku L);

// ================= MULTI LINKED LIST =================

void insertBukuAnggota(ListAnggota &L, string idAnggota, infotypeBuku data);
void deleteBukuAnggota(ListAnggota &L, string idAnggota, string idBuku);
void displayBukuAnggota(ListAnggota L, string idAnggota);
void displayAll(ListAnggota L);

#endif // HEADER_H
