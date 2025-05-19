#ifndef _MATRIX_H
#define _MATRIX_H
#include "ruang.h"
#define MAX_ROWS 100
#define MAX_COLS 100
typedef struct{
    ruang data[MAX_ROWS][MAX_COLS];
    int rows;
    int cols;
} Matrix;
//disini digunakan matrix statik, kalau mau bikin matrix dinamik boleh aja

void CreateMatrixDenah(Matrix *denah, int rows, int cols,int kapasitas);
//membuat sebuah Matrix denah

void DeallocateMatrixDenah(Matrix *denah);
//deallocate sebuah Matrix denah

char *CariKodeDariDokter(Matrix denah,char NamaDokter[]);
//cari kode ruangan berdasarkan input nama user
//output: mengembalikan string kode ruangan yg sesuai
//catatan, untuk mengecek username dokter gunakan dokter.username, ini berisikan string nama dari dokter tersebut.

void PrintDenah(Matrix *denah);
//menampilan denah sesuai spesifikasi tubes
void PrintSemuaAntrian(Matrix *denah);
//menampilan denah dan semua antrian pada setiap ruangan sesuai spesifikasi tubes
void findPatientPositionOnMatrix(Matrix *denah, int currentUserId, int *row, int *col);
#endif

