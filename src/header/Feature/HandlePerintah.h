#ifndef _HANDLEPERINTAH_H
#define _HANDLEPERINTAH_H
#include <stdio.h>
#include <string.h>
#include "authentication.h"
#include "manajerial.h"
#include "AntrianSaya.h"
#include "DaftarCheckup.h"
#include "minum.h"
#include "fiturDokter.h"
#include "util.h"


void command();
 //mengatur function mana saja yg di panggil ketika pengguna mengetikkan sebuah command

void menu(char role[]);
 //menampilkan commandlist yg bisa digunakan user
#endif