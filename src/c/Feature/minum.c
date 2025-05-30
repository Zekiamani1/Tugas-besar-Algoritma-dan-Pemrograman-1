#include "../../header/Feature/minum.h"

extern MapObatPenyakit mapobatpenyakit;
extern MapObat mapobat;
extern MapPenyakit mappenyakit;


void minumobat(user *pasien){
    if (pasien->neffObat==0){
        printf("belum punya obat cik\n");
    }
    else {
        int urutan;
        for(int i = 0; i < pasien->neffObat; i++){
            printf("%d. ",i+1);
                printMapObat(mapobat,pasien->obat[i]);
                printf("\n");
            }
        printf("mau minum obat yang mana\n");
        scanf("%d", &urutan);
        if(urutan < pasien->neffObat + 1 && urutan > 0){
            push(&pasien->perut,pasien->obat[urutan-1]);
            printMapObat(mapobat,pasien->obat[urutan-1]);
            for (int i = urutan-1; i < pasien->neffObat; i++)
            {
                pasien->obat[i]=pasien->obat[i+1];
            }
            pasien->neffObat--;
            printf(" telah diminum\n");

        } else{
            printf("tidak ada pilihan tersebut\n");
        }
    }
}
void minumpenawar(user *pasien){
    int obat;
    if(!isEmpty(pasien->perut)){
        pop(&pasien->perut,&obat);
        pasien->obat[pasien->neffObat]=obat;
        pasien->neffObat++;
        printMapObat(mapobat, obat);
        printf(" telah dikeluarkan dari perut\n" );
    } else{
        printf("anda belum meminum obat apapun\n");
    }
}
boolean pulangdok(user *pasien){
    boolean cek=true;
    int idPenyakit = GetIdPenyakit(mappenyakit, pasien->riwayat_penyakit);
    int idxObatPenyakit = findIdxObatPenyakit(mapobatpenyakit, idPenyakit);
    if(isEmpty(pasien->perut)||length(pasien->perut)!=lengthObatPenyakit(mapobatpenyakit,idPenyakit))cek=false;
    for (int i = 0; i < length(pasien->perut); i++)
    {
        if(pasien->perut.contents[i]!=mapobatpenyakit.buffer[idxObatPenyakit].obat[i].idObat){
            cek=false;
        }
    }
    return cek;
} 