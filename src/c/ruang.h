#include "user.h"
typedef struct 
{
    char koderuang[2];//formatnya seperti A1, berarti di baris 1, colom 1
    user dokter;
    // queue antrian; //tunggu adt queue

}ruang;
void CreateRuangan(ruang *ruangan);
//membuat sebuah ruang
char *NamaDokter(ruang ruangan);
//mengembalikan string yg berisi nama dokter tersebut
//catatan:nama user dapat diakses dengan user.username
void PrintAntrianRuang(ruang ruangan);
//menampilkan antrian pada ruangan ini
//catatan: tunggu adt queue
void AssignDokter(ruang *ruangan, user dokter);
//mengassign dokter ke sebuah ruangan
//cek apakah ruangan kosong, jika iya, maka salin data dokter(input/argumen) ke ruangan.dokter
int *UbahKodeRuangKeIdx();
//menerima input kode ruangan, dan mengubahnya menjadi index baris dan kolom pada denah
//output: sebuah array dengan 2 elemen, yaitu index row dan colom, output[2]={index row, index colom}
