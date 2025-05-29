#ifndef _INITIATE_H
#define _INITIATE_H
#include "../ADT/listdinuser.h"
#include "../ADT/user.h"
#include "util.h"
#include "../ADT/matrix.h"
#include "MapObatPenyakit.h"
#include "MapObat.h"
#include "MapPenyakit.h"
#include "penyakit.h"
#include "../ADT/listdinuser.h"
#include "../ADT/user.h"
#include "../ADT/matrix.h"

void LoadObatPenyakitToMapObatPenyakit();
//proses:me-load semua data obat penyakit yang ada dalam file csv kedalam map obat penyakit
//I.S. map obat penyakit belum terdefinisi
//F.S map obat penyakit terdefinisi dan berisikan semua obat penyakit yg ada dalam file csv

void LoadObatToMapObat();
//proses:me-load semua data obat yang ada dalam file csv kedalam map obat
//I.S. map obat belum terdefinisi
//F.S map obat terdefinisi dan berisikan semua obat yg ada dalam file csv

void LoadPenyakitToMapPenyakit();
//proses:me-load semua data penyakit yang ada dalam file csv kedalam map penyakit
//I.S. map penyakit belum terdefinisi
//F.S map penyakit terdefinisi dan berisikan semua penyakit yg ada dalam file csv


void LoadUserToListdin();
//proses:me-load semua data user yang ada dalam file csv kedalam list user
//I.S. list user belum terdefinisi
//F.S list user terdefinisi dan berisikan semua user yg ada dalam file csv
void loadDenah();
void initiate();
#endif