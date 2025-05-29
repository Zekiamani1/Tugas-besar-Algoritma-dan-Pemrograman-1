#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "MapObatPenyakit.h"
#include "MapObat.h"
#include "MapPenyakit.h"
#include "Boolean.h"
#include "fiturDokter.h"
#include "../../header/ADT/queue.h"

extern ListDin listuser;
extern MapObatPenyakit mapobatpenyakit;
extern MapObat mapobat;
extern MapPenyakit mappenyakit;

void NGOBATIN (){
    ListDin temp;
    ListDinUser_copyList(listuser,&temp);

    printf("Dokter sedang mengobati pasien!\n");
    //Cek apakah pasien sudah di diagnosis
    if(!(strcmpi(ELMT(temp,0).riwayat_penyakit, "none"))){
        printf("Pasien tidak memiliki penyakit!\n
                Pasien belum di diagnosis!");
    }
    else{
        printf("Pasien memiliki penyakit %s\n", ELMT(temp,0).riwayat_penyakit);
        int idPenyakit = GetIdPenyakit(mappenyakit, ELMT(temp,0).riwayat_penyakit);
        printf("Obat yang harus diberikan:\n");
        int idxObatPenyakit = findIdxObatPenyakit(mapobatpenyakit, idPenyakit);
        for(int i = 0; i < lengthObatPenyakit(mapobatpenyakit, idPenyakit); i++){
            printf("%d. ", mapobatpenyakit.buffer[idxObatPenyakit].obat[i].urutanMinum);
            printMapObat(MapObat, mapobatpenyakit.buffer[idxObatPenyakit].obat[i].idObat);
            printf("\n");
        }
    }
}

void DIAGNOSIS(){
    if(dokterList[0].size == 0){
        printf("Tidak ada pasien untuk diperiksa!")
    }
    else{
        boolean found = false;
        int i = 0;
        int idxPenyakit
        ListDin temp;
        ListDinUser_copyList(listuser,&temp);
        while(i < mappenyakit.nEff && !(found)){
            if (ELMT(temp,0).suhu_tubuh >= mappenyakit.buffer[i].suhu_tubuh_min && ELMT(temp,0).suhu_tubuh <= mappenyakit.buffer[i].suhu_tubuh_max &&
                ELMT(temp,0).tekanan_darah_sistolik >= mappenyakit.buffer[i].tekanan_darah_sistolik_min && ELMT(temp,0).tekanan_darah_sistolik <= mappenyakit.buffer[i].tekanan_darah_sistolik_max &&
                ELMT(temp,0).tekanan_darah_diastolik >= mappenyakit.buffer[i].tekanan_darah_diastolik_min && ELMT(temp,0).tekanan_darah_diastolik <= mappenyakit.buffer[i].tekanan_darah_diastolik_max &&
                ELMT(temp,0).detak_jantung >= mappenyakit.buffer[i].detak_jantung_min && ELMT(temp,0).detak_jantung <= mappenyakit.buffer[i].detak_jantung_max &&
                ELMT(temp,0).saturasi_oksigen >= mappenyakit.buffer[i].saturasi_oksigen_min && ELMT(temp,0).saturasi_oksigen <= mappenyakit.buffer[i].saturasi_oksigen_max &&
                ELMT(temp,0).kadar_gula_darah >= mappenyakit.buffer[i].kadar_gula_darah_min && ELMT(temp,0).kadar_gula_darah <= mappenyakit.buffer[i].kadar_gula_darah_max &&
                ELMT(temp,0).berat_badan >= mappenyakit.buffer[i].berat_badan_min && ELMT(temp,0).berat_badan <= mappenyakit.buffer[i].berat_badan_max &&
                ELMT(temp,0).tinggi_badan >= mappenyakit.buffer[i].tinggi_badan_min && ELMT(temp,0).tinggi_badan <= mappenyakit.buffer[i].tinggi_badan_max &&
                ELMT(temp,0).kadar_kolesterol >= mappenyakit.buffer[i].kadar_kolesterol_min && ELMT(temp,0).kadar_kolesterol <= mappenyakit.buffer[i].kadar_kolesterol_max &&
                ELMT(temp,0).kadar_kolesterol_ldl >= mappenyakit.buffer[i].kadar_kolesterol_ldl_min && ELMT(temp,0).kadar_kolesterol_ldl <= mappenyakit.buffer[i].kadar_kolesterol_ldl_max &&
                ELMT(temp,0).trombosit >= mappenyakit.buffer[i].trombosit_min && ELMT(temp,0).trombosit <= mappenyakit.buffer[i].trombosit_max
                ){
                    found = true;
                    idxPenyakit = i;

                }
            i++;
        }

        if (found){
            printf("%s terdiagnosa penyakit %s\n", ELMT(temp,0).username, mappenyakit.buffer[idxPenyakit].nama_penyakit);
            ELMT(listuser,0).riwayat_penyakit = mappenyakit.buffer[idxPenyakit].nama_penyakit;
        }
        else {
            printf("%s tidak terdiagnosis penyakit apapun!\n");
            ELMT(listuser,0).riwayat_penyakit = "none";
        }
    }
}