#ifndef _INITIATE_H
#define _INITIATE_H
#include "../ADT/listdinuser.h"
#include "../ADT/user.h"
#include "util.h"
#include "../ADT/matrix.h"
#include "../ADT/MapObatPenyakit.h"
#include "../ADT/MapObat.h"
#include "../ADT/MapPenyakit.h"
#include "../ADT/penyakit.h"
#include "../ADT/ADT-SET.h"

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
void loadUsername();
void save();
void initiate();
#endif