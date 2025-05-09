#include "matrix.c"

void lihat_denah(Matrix denah){
    PrintDenah(denah);
}

void lihat_ruangan(char kode[], Matrix denah){
    printf("--- Detail Ruangan %s ---", kode);
    PrintRuang(denah.data[UbahKodeRuangKeIdxRow(kode)][UbahKodeRuangKeIdxCol(kode)]);
    printf("------------------------------");
}