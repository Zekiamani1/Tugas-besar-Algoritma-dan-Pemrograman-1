#ifndef _MAPPENYAKIT_H
#define _MAPPENYAKIT_H
#include "penyakit.h"
#include "../Feature/boolean.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Kamus Umum */
#define IDX_MIN 0       /* Indeks minimum array fisik */
#define IDX_UNDEF -1    /* Indeks tak terdefinisi*/

typedef struct {
    penyakit *buffer;
    int Capacity;
    int nEff;
} MapPenyakit;

//Konstruktor
void CreateMapPenyakit(MapPenyakit *m, int capacity);
//Membuat map baru yaitu m,
//I.S m belum terdefinisi
//F.S m terdefinisi

void dealocateMapPenyakit(MapPenyakit *m);

//Operasi Lain

void setPenyakit(MapPenyakit *m, penyakit val);
//Menambah elemen baru ke dalam map
//Jika penyakit yang menjadi key sudah ada, maka hanya menambahkan obat baru ke address dengan key penyakit tersebut

void unsetPenyakit(MapPenyakit *m, int id_penyakit);
//Menghilangkan address dengan key penyakit tersebut

int findIdxPenyakit(MapPenyakit m, int id_penyakit);
/*Mengembalikkan index key penyakit dari id penyakit, untuk mengetahui adrress array obat*/

int GetIdPenyakit(MapPenyakit m, char *nama_penyakit);
/*Mengembalikkan id penyakit dari nama penyakit, untuk mengetahui adrress array obat*/

boolean isMapPenyakitEmpty(MapPenyakit m);
//Mengembalikkan true jika m kosong

boolean isMapPenyakitFull(MapPenyakit m);
//Mengembalikkan true jika m full

void printMapPenyakit(MapPenyakit m, int id_penyakit);
//Menampilkan data map obat penyakit dengan format berikut:
//namaPenyakit

void expandMapPenyakit(MapPenyakit *m, int num);
//Menambah kapasitas maksimum MapPenyakit m sesuai num

void shrinkMapPenyakit(MapPenyakit *m, int num);
//Mengurangi kapasitas maksimum MapPenyakit m sesuai num

void compressMapPenyakit(MapPenyakit *m);
//Mengurangi kapasitas maksimum MapPenyakit m menjadi sama dengan nilai efektifnya

#endif