#include "../../header/Feature/minum.h"

extern MapObat mapobat;


void minumobat(user *pasien){
    int urutan;
    for(int i = 0; i < pasien->neffObat; i++){
        printf("%d. ",i+1);
            printMapObat(mapobat,pasien->obat[i]);
        }
    printf("mau minum obat yang mana\n");
    scanf("%d", &urutan);
    if(urutan < pasien->neffObat + 1 ){
        printMapObat(mapobat,pasien->obat[urutan-1]);
        push(&pasien->perut,pasien->obat[urutan-1]);
        for (int i = urutan-1; i < pasien->neffObat; i++)
        {
            pasien->obat[i]=pasien->obat[i+1];
        }
        pasien->neffObat--;
        printf("telah diminum\n");
    } else{
        printf("tidak ada pilihan tersebut\n");
    }
}
void minumpenawar(user *pasien){
    int obat;
    if(!isEmpty(pasien->perut)){
        pop(&pasien->perut,&obat);
        printMapObat(mapobat, obat);
        printf("telah dikeluarkan dari perut\n" );
        pasien->obat[pasien->neffObat]=obat;
        pasien->neffObat++;
    } else{
        printf("anda belum meminum obat apapun\n");
    }
}
boolean pulangdok(user *pasien){
    boolean cek=true;
    for (int i = 0; i < pasien->neffObat; i++)
    {
        if(pasien->perut.contents[i]!=pasien->obat[i]){
            cek=false;
        }
    }
    return cek;
} 