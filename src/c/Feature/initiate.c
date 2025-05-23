#include "../../header/Feature/initiate.h"

MapObatPenyakit mapobatpenyakit;
MapObat mapobat;
MapPenyakit mappenyakit;

void LoadObatPenyakitToMapObatPenyakit(){
    FILE *dataObatPenyakit;
    dataObatPenyakit = fopen("file/obatPenyakit.csv","r");
    ObatPenyakitFile tempo;
    char temp[999];
    CreateMapObatPenyakit(&mapobatpenyakit,100);
    fgets(temp,999,dataObatPenyakit);
    while(!feof(dataObatPenyakit)){  
        baca(dataObatPenyakit, "iii", 3,&tempo.idPenyakit, &tempo.idObat, &tempo.urutanMinum);
        setObatPenyakit(&mapobatpenyakit, tempo.idPenyakit, tempo.idObat, tempo.urutanMinum);
    }
}

void LoadObatToMapObat(){
    FILE *dataObat;
    dataObat = fopen("file/obat.csv","r");
    ObatEntry tempo;
    char temp[999];
    CreateMapObat(&mapobat,100);
    fgets(temp,999,dataObat);
    while(!feof(dataObat)){  
        baca(dataObat, "is", 2,&tempo.idObat, tempo.namaObat);
        setObat(&mapobat, tempo.idObat, tempo.namaObat);
    }
}

void LoadPenyakitToMapPenyakit(){
    FILE *dataPenyakit;
    dataPenyakit = fopen("file/penyakit.csv","r");
    penyakit tempo;
    char temp[999];
    CreateMapPenyakit(&mappenyakit,100);
    fgets(temp,999,dataPenyakit);
    while(!feof(dataPenyakit)){  
        baca(dataPenyakit, "isffiiiiiiffiiffiiiiiiii", 24, &tempo.id_penyakit, tempo.nama_penyakit, &tempo.suhu_tubuh_min, &tempo.suhu_tubuh_max, &tempo.tekanan_darah_sistolik_min,&tempo.tekanan_darah_sistolik_max,
            &tempo.tekanan_darah_diastolik_min,&tempo.tekanan_darah_diastolik_max,&tempo.detak_jantung_min,&tempo.detak_jantung_max,&tempo.saturasi_oksigen_min,&tempo.saturasi_oksigen_max,
            &tempo.kadar_gula_darah_min,&tempo.kadar_gula_darah_max,&tempo.berat_badan_min,&tempo.berat_badan_max,&tempo.tinggi_badan_min,&tempo.tinggi_badan_max,&tempo.kadar_kolesterol_min,&tempo.kadar_kolesterol_max,
            &tempo.kadar_kolesterol_ldl_min,&tempo.kadar_kolesterol_ldl_max,&tempo.trombosit_min, &tempo.trombosit_max);
        setPenyakit(&mappenyakit,tempo);
    }
}