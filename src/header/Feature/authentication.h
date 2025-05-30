#ifndef _AUTHENTICATION_H
#define _AUTHENTICATION_H
#include "../ADT/listdinuser.h"
#include "../ADT/user.h"
#include "initiate.h"
#include "../ADT/ADT-SET.h"
#include "util.h"
void regis();
//Proses: menambahkan user baru kedalam list user, dengan mengecek apakah username yg diinputkan unik.
//F.S ditambahkan user baru pada list user
void logout();
//I.S islogin bernilai true
//F.S islogin bernilai false
void LupaPassword();
//proses: mengecek apakah username yg diinputkan benar benar ada, dan mengecek apakah kode unik benar, lalu mengubah password user sesuai input.
//I.S islogin bernilai false
//F.S mengubah password user
void login();
//proses menerima input nama user dan password, kemudian mengecek apakah username itu memang ada, dan mengecek apakahh password sesuai
//I.S islogin bernilai false
//F.S ilogin bernilai true
#endif