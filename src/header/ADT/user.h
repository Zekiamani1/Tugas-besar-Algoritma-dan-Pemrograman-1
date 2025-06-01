#ifndef _USER_H
#define _USER_H
#define max_usn 100
#include "../Feature/boolean.h"
#include "stack.h"
#include "MapObat.h"
#include "MapObatPenyakit.h"
#include "MapPenyakit.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdarg.h>

typedef struct 
{
    int id;
    char username[max_usn];
    char password[max_usn];
    char role[8];
    char riwayat_penyakit[99];
    float suhu_tubuh;
    int tekanan_darah_sistolik;
    int tekanan_darah_diastolik;
    int detak_jantung;
    float saturasi_oksigen;
    int kadar_gula_darah;
    float berat_badan;
    int tinggi_badan;
    int kadar_kolesterol;
    int trombosit;
    int banarich;
    char spesialisasi[max_usn];
    Stack perut;
    int obat[999];
    int neffObat;
    int aura;
} user;

void createUser(user *u);
//membuat user baru yaitu u
//I.S u belum terdefinisi
//F.S u terdefinisi
void usercopy(user uIn, user *uOut);
//menyalin semua data uIn ke uOut
//I.S uOut terdefinisi
//F.S uOut memiliki semua data yang sama dengan uIn

boolean UserIsEqual(user u1, user u2);
//mengembalikan true jika kedua user memiliki properti yg sama dan false jika kedua input berbeda
#endif