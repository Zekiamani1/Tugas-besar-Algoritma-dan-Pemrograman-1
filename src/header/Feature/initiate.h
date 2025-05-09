#ifndef _INITIATE_H
#define _INITIATE_H
#include "../ADT/listdinuser.h"
#include "../ADT/user.h"
#include "../Feature/util.h"
#include "../header/liststatikObat.h"
void LoadUserToListdin();
//proses:me-load semua data user yang ada dalam file csv kedalam list user
//I.S. list user belum terdefinisi
//F.S list user terdefinisi dan berisikan semua user yg ada dalam file csv

void LoadObatToStaticList();
//proses: load data obat yang ada dalam file csv kedalam list statik obat
//I.S. list obat belum terdefinisi
//F.S list obat terdefinisi dan berisikan semua obat yg ada dalam file csv
#endif