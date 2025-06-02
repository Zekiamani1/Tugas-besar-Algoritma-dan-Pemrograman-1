#include "../../header/ADT/ruang.h"

void CreateRuangan(ruang *ruangan,char koderuang[],int kapasitas){
    strcpy(ruangan->koderuang, koderuang);
    ruangan->kapasitas = kapasitas;
    user u;
    createUser(&u);
    ruangan->dokter = &u;
    ruangan->dokter->id = 0;
    QueueDokter q;
    initQueue(&q);
    ruangan->antrian = q;
}

char *NamaDokter(ruang ruangan){
    static char *nama;
    strcpy(nama, ruangan.dokter->username);
    return nama;
}

void PrintRuang(ruang ruangan){
    printf("============ %s ============\n", ruangan.koderuang);
    printf("Kapasitas   : %d\n", ruangan.kapasitas);
    printf("Dokter      : %s\n", ruangan.dokter->username);
    printf("Pasien di dalam ruangan:\n");
    if(isQueueEmpty(&ruangan.antrian)){
        printf("    Tidak ada pasien di dalam ruangan saat ini.\n");
    }
    else{
        printQueue(&ruangan.antrian);
    }
}

void AssignDokter(ruang *ruangan, user *dokter){
    if(ruangan->dokter->id == 0){
        ruangan->dokter = dokter;
        printf("dokter %s kini menempati ruangan ini\n",dokter->username);
    } else{
        printf("dokter %s sudah menempati ruang ini\n", ruangan->dokter->username);
    }
}

int UbahKodeRuangKeIdxRow(char kode[]){
    return kode[0]-'A';
}

int UbahKodeRuangKeIdxCol(char kode[]){
    return kode[1]-'1';
}

char *UbahIdxKeKodeRuang(int row, int col){
    static char kode[2];
    kode [0] = row+'A';
    kode [1] = col+'1';
    return kode;
}
