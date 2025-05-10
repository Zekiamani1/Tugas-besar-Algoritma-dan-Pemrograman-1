#include "user.c"
#include "queue.c"
typedef struct 
{
    char koderuang[2];//formatnya seperti A1, berarti di baris 1, colom 1
    int kapasitas;
    int jumlahPasien;
    user dokter;
    user pasien[10];
    QueueDokter antrian; //tunggu adt queue
}ruang;

void CreateQueue(QueueDokter* q) {
    q->front = q->rear = NULL;
    q->size = 0;
    strcpy(q->id_dokter, "");
    strcpy(q->nama_dokter, "");
    strcpy(q->spesialisasi, "");
    strcpy(q->ruangan, "");
}

void CreateRuangan(ruang *ruangan){
    strcpy(ruangan->koderuang, "");
    ruangan->kapasitas = 0;
    ruangan->jumlahPasien = 0;
    user u;
    createUser(&u);
    ruangan->dokter = u;
    QueueDokter q;
    CreateQueue(&q);
    ruangan->antrian = q;
}

char *NamaDokter(ruang ruangan){
    static char *nama;
    strcpy(nama, ruangan.dokter.username);
    return nama;
}

void PrintRuang(ruang ruangan){
    printf("Kapasitas   : %d\n", ruangan.kapasitas);
    printf("Dokter      : %s\n", ruangan.dokter.username);
    printf("Pasien di dalam ruangan:\n");
    if(ruangan.jumlahPasien == 0){
        printf("    Tidak ada pasien di dalam ruangan saat ini.\n");
    }
    else{
        for(int i=0; i<ruangan.jumlahPasien; i++){
            printf("    %d. %s\n", i+1, ruangan.pasien[i].username);
        }
    }
}

void AssignDokter(ruang *ruangan, user dokter){
    if(ruangan->dokter.id == 0){
        ruangan->dokter = dokter;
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
