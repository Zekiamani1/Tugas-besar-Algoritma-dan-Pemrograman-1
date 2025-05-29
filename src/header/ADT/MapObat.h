#ifndef _MAPOBAT_H
#define _MAPOBAT_H

#include "../Feature/boolean.h" 
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Kamus Umum */
#define IDX_MIN 0       /* Indeks minimum array fisik */
#define IDX_UNDEF -1    /* Indeks tak terdefinisi*/

typedef int KeyType;

typedef struct {
    KeyType idObat;
    char namaObat[45];
} ObatEntry;

typedef struct {
    ObatEntry *buffer;
    int Capacity;
    int nEff;
} MapObat;

//Konstruktor
void CreateMapObat(MapObat *m, int capacity);
//Membuat map baru yaitu m,
//I.S m belum terdefinisi
//F.S m terdefinisi

void dealocateMapObat(MapObat *m);

//Operasi Lain

void setObat(MapObat *m, KeyType idObat, char *namaObat);
//Menambah elemen baru ke dalam map
//Jika penyakit yang menjadi key sudah ada, maka hanya menambahkan obat baru ke address dengan key penyakit tersebut

void unsetObat(MapObat *m, KeyType idObat);
//Menghilangkan address dengan key penyakit tersebut

int findIdxObat(MapObat m, KeyType idObat);
/*Mengembalikkan index key penyakit, untuk mengetahui adrress array obat*/

boolean isMapObatEmpty(MapObat m);
//Mengembalikkan true jika m kosong

boolean isMapObatFull(MapObat m);
//Mengembalikkan true jika m full

void printMapObat(MapObat m, KeyType idObat);
//Menampilkan data map obat penyakit dengan format berikut:
//namaObat

void expandMapObat(MapObat *m, int num);
//Menambah kapasitas maksimum MapObat m sesuai num

void shrinkMapObat(MapObat *m, int num);
//Mengurangi kapasitas maksimum MapObat m sesuai num

void compressMapObat(MapObat *m);
//Mengurangi kapasitas maksimum MapObat m menjadi sama dengan nilai efektifnya

#endif