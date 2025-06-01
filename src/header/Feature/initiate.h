#ifndef _INITIATE_H
#define _INITIATE_H
#include <unistd.h> 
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
//proses:me-load semua data config yang ada dalam file config.txt 
//I.S. denah belum terdefinisi
//F.S denah terdefinisi dan inventory dan perut user yang berkaitan diisi sesuai config 

void loadUsername();
//proses:me-load semua data nama ke dalam set usernames 
//I.S. set usernames  belum terdefinisi
//F.S set usernames  terdefinisi dan diisi nama nama user
void save();
//proses:menyimpan data semua perubahan yang terjadi selama runtime
//I.S. config.txt dan user.csv belum diubahh
//F.S mengupdate data config.txt dan user.csv sesuai hasil runtime
void initiate();
//menginisiasi semua variabel global
#endif