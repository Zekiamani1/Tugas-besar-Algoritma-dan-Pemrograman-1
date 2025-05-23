#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "MapObatPenyakit.h"
#include "MapObat.h"
#include "MapPenyakit.h"
#include "Boolean.h"
#include "fiturDokter.h"

extern ListDin listuser;
extern MapObatPenyakit mapobatpenyakit;
extern MapObat mapobat;
extern MapPenyakit mappenyakit;

void NGOBATIN (){
    printf("Dokter sedang mengobati pasien!\n");
    //Cek apakah pasien sudah di diagnosis
    if(!(strcmpi(ELMT(temp,i).riwayat_penyakit, ""))){
        printf("Pasien tidak memiliki penyakit!\n
                Pasien belum di diagnosis!");
    }
    else{
        printf("Pasien memiliki penyakit %s\n", ELMT(temp,i).riwayat_penyakit);
        int idPenyakit = GetIdPenyakit(mappenyakit, ELMT(temp,i).riwayat_penyakit);
        printf("Obat yang harus diberikan:\n");
        int idxObatPenyakit = findIdxObatPenyakit(mapobatpenyakit, idPenyakit);
        for(int i = 0; i < lengthObatPenyakit(mapobatpenyakit, idPenyakit); i++){
            printf("%d. ", mapobatpenyakit.buffer[idxObatPenyakit].obat[i].urutanMinum);
            printMapObat(MapObat, mapobatpenyakit.buffer[idxObatPenyakit].obat[i].idObat);
            printf("\n");
        }
    }
}