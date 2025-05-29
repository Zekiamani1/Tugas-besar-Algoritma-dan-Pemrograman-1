
#include "../../header/Feature/fiturDokter.h"

extern ListDin listuser;
extern MapObatPenyakit mapobatpenyakit;
extern MapObat mapobat;
extern MapPenyakit mappenyakit;

void NGOBATIN (user *pasien){

    printf("Dokter sedang mengobati pasien!\n");
    //Cek apakah pasien sudah di diagnosis
    if(!(strcmp(pasien->riwayat_penyakit, "none"))){
        printf("Pasien tidak memiliki penyakit!\nPasien belum di diagnosis!");
    }
    else{
        printf("Pasien memiliki penyakit %s\n", pasien->riwayat_penyakit);
        int idPenyakit = GetIdPenyakit(mappenyakit, pasien->riwayat_penyakit);
        printf("Obat yang harus diberikan:\n");
        int idxObatPenyakit = findIdxObatPenyakit(mapobatpenyakit, idPenyakit);
        for(int i = 0; i < lengthObatPenyakit(mapobatpenyakit, idPenyakit); i++){
            printf("%d. ", mapobatpenyakit.buffer[idxObatPenyakit].obat[i].urutanMinum);
            printMapObat(mapobat, mapobatpenyakit.buffer[idxObatPenyakit].obat[i].idObat);
            printf("\n");
            pasien->obat[i]=mapobatpenyakit.buffer[idxObatPenyakit].obat[i].idObat;
            pasien->neffObat++;
        }
        

    }
}

void DIAGNOSIS(user *pasien){

    boolean found = false;
    int i = 1;
    int idxPenyakit;
    printf("%d %d %d",pasien->trombosit, mappenyakit.buffer[i].trombosit_min, mappenyakit.buffer[i].trombosit_max);
    while(i < mappenyakit.nEff && !(found)){
        if (pasien->suhu_tubuh >= mappenyakit.buffer[i].suhu_tubuh_min && pasien->suhu_tubuh <= mappenyakit.buffer[i].suhu_tubuh_max &&
            pasien->tekanan_darah_sistolik >= mappenyakit.buffer[i].tekanan_darah_sistolik_min && pasien->tekanan_darah_sistolik <= mappenyakit.buffer[i].tekanan_darah_sistolik_max &&
            pasien->tekanan_darah_diastolik >= mappenyakit.buffer[i].tekanan_darah_diastolik_min && pasien->tekanan_darah_diastolik <= mappenyakit.buffer[i].tekanan_darah_diastolik_max &&
            pasien->detak_jantung >= mappenyakit.buffer[i].detak_jantung_min && pasien->detak_jantung <= mappenyakit.buffer[i].detak_jantung_max &&
            pasien->saturasi_oksigen >= mappenyakit.buffer[i].saturasi_oksigen_min && pasien->saturasi_oksigen <= mappenyakit.buffer[i].saturasi_oksigen_max &&
            pasien->kadar_gula_darah >= mappenyakit.buffer[i].kadar_gula_darah_min && pasien->kadar_gula_darah <= mappenyakit.buffer[i].kadar_gula_darah_max &&
            pasien->berat_badan >= mappenyakit.buffer[i].berat_badan_min && pasien->berat_badan <= mappenyakit.buffer[i].berat_badan_max &&
            pasien->tinggi_badan >= mappenyakit.buffer[i].tinggi_badan_min && pasien->tinggi_badan <= mappenyakit.buffer[i].tinggi_badan_max &&
            pasien->kadar_kolesterol >= mappenyakit.buffer[i].kadar_kolesterol_min && pasien->kadar_kolesterol <= mappenyakit.buffer[i].kadar_kolesterol_max &&
            pasien->trombosit >= mappenyakit.buffer[i].trombosit_min && pasien->trombosit <= mappenyakit.buffer[i].trombosit_max
            ){
                found = true;
                idxPenyakit = i;

            }
        i++;
    }

    if (found){
        printf("%s terdiagnosa penyakit %s\n", pasien->username, mappenyakit.buffer[idxPenyakit].nama_penyakit);
        strcpy(pasien->riwayat_penyakit,mappenyakit.buffer[idxPenyakit].nama_penyakit);
        
    }
    else {
        printf("%s tidak terdiagnosis penyakit apapun!\n");
        strcpy(pasien->riwayat_penyakit,"none");
    }
}