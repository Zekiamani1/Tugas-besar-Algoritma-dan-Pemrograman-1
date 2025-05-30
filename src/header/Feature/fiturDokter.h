#ifndef _FITURDOKTER_H
#define _FITURDOKTER_H
#include "initiate.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../ADT/MapObatPenyakit.h"
#include "../ADT/MapObat.h"
#include "../ADT/MapPenyakit.h"
#include "boolean.h"
#include "../ADT/queue.h"

void NGOBATIN (user *pasien);
//Menampilkan data obat yang diperlukan untuk menyembuhkan penyakit pasien

void DIAGNOSIS(user *pasien);
//Mendiagnosis penyakit user dengan membandingkan data user dengan data pada mappenyakit

#endif