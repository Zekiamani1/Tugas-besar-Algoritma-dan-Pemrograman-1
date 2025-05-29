
#ifndef _PENYAKIT_H
#define _PENYAKIT_H
#include "../Feature/boolean.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdarg.h>

typedef struct 
{
    int id_penyakit;
    char nama_penyakit[45];
    float suhu_tubuh_min;
    float suhu_tubuh_max;
    int tekanan_darah_sistolik_min;
    int tekanan_darah_sistolik_max;
    int tekanan_darah_diastolik_min;
    int tekanan_darah_diastolik_max;
    int detak_jantung_min;
    int detak_jantung_max;
    float saturasi_oksigen_min;
    float saturasi_oksigen_max;
    int kadar_gula_darah_min;
    int kadar_gula_darah_max;
    float berat_badan_min;
    float berat_badan_max;
    int tinggi_badan_min;
    int tinggi_badan_max;
    int kadar_kolesterol_min;
    int kadar_kolesterol_max;
    int kadar_kolesterol_ldl_min;
    int kadar_kolesterol_ldl_max;
    int trombosit_min;
    int trombosit_max;
} penyakit;

void createPenyakit(penyakit *u);
//membuat penyakit baru yaitu u
//I.S u belum terdefinisi
//F.S u terdefinisi
void penyakitcopy(penyakit uIn, penyakit *uOut);
//menyalin semua data uIn ke uOut
//I.S uOut terdefinisi
//F.S uOut memiliki semua data yang sama dengan uIn

boolean PenyakitIsEqual(penyakit u1, penyakit u2);
//mengembalikan true jika kedua penyakit memiliki properti yg sama dan false jika kedua input berbeda
#endif
