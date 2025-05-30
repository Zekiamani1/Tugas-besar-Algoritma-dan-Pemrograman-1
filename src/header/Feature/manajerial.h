#ifndef _MANAJERIAL_H
#define _MANAJERIAL_H
#include "initiate.h"
#include "../ADT/ADT-SET.h"
#include "util.h"
void TambahDokter();
//proses: menambahkan user baru dengan role dokter ke dalam list user
//I.S username dari user baru belum ada di list user
//F.S user baru ditambahkan ke list user
void LihatUser(char role[]);
//menampilkan data semua user sesuai input jenis user, dan mengurutkan sesuai yg diminta
void CariUser(char role[]);
////menampilkan data  user yg sesua dengan yg diminta
#endif


