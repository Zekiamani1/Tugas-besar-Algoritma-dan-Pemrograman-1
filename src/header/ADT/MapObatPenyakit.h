#ifndef _MAPOBATPENYAKIT_H
#define _MAPOBATPENYAKIT_H

#include "../Feature/boolean.h" 
#include <stdio.h>
#include <stdlib.h>
/* Kamus Umum */
#define IDX_MIN 0       /* Indeks minimum array fisik */
#define IDX_UNDEF -1    /* Indeks tak terdefinisi*/
#define OBAT_CAPACITY 100 /* Kapasitas maksimum obat*/

typedef int KeyType;
typedef int ElType;

typedef struct {
    int idPenyakit;
    int idObat;
    int urutanMinum;
} ObatPenyakitFile;

typedef struct {
    ElType idObat;
    ElType urutanMinum;
} ObatPenyakit;

typedef struct {
    KeyType idPenyakit;
    ObatPenyakit obat[OBAT_CAPACITY];
    ElType size;
} MapEntry;

typedef struct {
    MapEntry *buffer;
    int Capacity;
    int nEff;
} MapObatPenyakit;

//Konstruktor
void CreateMapObatPenyakit(MapObatPenyakit *m, int capacity);
//Membuat map baru yaitu m,
//I.S m belum terdefinisi
//F.S m terdefinisi

void dealocateMapObatPenyakit(MapObatPenyakit *m);

//Operasi Lain
int lengthObatPenyakit(MapObatPenyakit m, KeyType idPenyakit);
//Mengembalikan jumlah obat yang diperukan untuk menyembuhkan penyakit tersebut

void sortUrutanObat(MapObatPenyakit *m, KeyType idPenyakit);
//Mengurutkan obat yang diminum sesuai dengan elemen urutan minum

void setObatPenyakit(MapObatPenyakit *m, KeyType idPenyakit, ElType idObat, ElType urutanMinum);
//Menambah elemen baru ke dalam map
//Jika penyakit yang menjadi key sudah ada, maka hanya menambahkan obat baru ke address dengan key penyakit tersebut

void unsetObatPenyakit(MapObatPenyakit *m, KeyType idPenyakit);
//Menghilangkan address dengan key penyakit tersebut

int findIdxObatPenyakit(MapObatPenyakit m, KeyType idPenyakit);
/*Mengembalikkan index key penyakit, untuk mengetahui adrress array obat*/

boolean isMapEmpty(MapObatPenyakit m);
//Mengembalikkan true jika m kosong

boolean isMapFull(MapObatPenyakit m);
//mengembalikkan true jike m penuh

boolean isMapObatPenyakitEmpty(MapObatPenyakit m, KeyType idPenyakit);
//Mengembalikkan true jika size obat suatu penyakit kosong

boolean isMapObatPenyakitFull(MapObatPenyakit m, KeyType idPenyakit);
//Mengembalikkan true jika size obat suatu penyakit full

void printMap(MapObatPenyakit m);
//Menampilkan data map obat penyakit dengan format berikut:
//idPenyakit
//urutanMinum. idObat

void expandMapObatPenyakit(MapObatPenyakit *m, int num);
//Menambah kapasitas maksimum MapObatPenyakit m sesuai num

void shrinkMapObatPenyakit(MapObatPenyakit *m, int num);
//Mengurangi kapasitas maksimum MapObatPenyakit m sesuai num

void compressMapObatPenyakit(MapObatPenyakit *m);
//Mengurangi kapasitas maksimum MapObatPenyakit m menjadi sama dengan nilai efektifnya

#endif