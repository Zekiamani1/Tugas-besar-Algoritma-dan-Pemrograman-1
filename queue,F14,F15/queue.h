#ifndef QUEUE_H
#define QUEUE_H

#include <stdbool.h>
//data pasien dalam antrian
typedef struct {
    char id_pasien[20];
    char nama_pasien[50];
    float suhu_tubuh;
    int tekanan_darah_sistol;
    int tekanan_darah_diastol;
    int detak_jantung;
    float saturasi_oksigen;
    int kadar_gula_darah;
    float berat_badan;
    float tinggi_badan;
    int kadar_kolesterol;
    int kadar_kolesterol_ldl;
    int trombosit;
} DataMedis;

typedef struct AntrianNode {
    DataMedis data_pasien;
    struct AntrianNode* next;
} AntrianNode;

typedef struct {
    AntrianNode* front;
    AntrianNode* rear;
    int size;
    char id_dokter[20];
    char nama_dokter[50];
    char spesialisasi[50];
    char ruangan[10];
} QueueDokter;

void initQueue(QueueDokter* q, const char* id_dokter, const char* nama_dokter, const char* spesialisasi, const char* ruangan);
//inisialisai queue
bool isQueueEmpty(QueueDokter* q);
//cek queue kosong ?
void enqueue(QueueDokter* q, DataMedis data);
//tambah antrian (rear)
DataMedis dequeue(QueueDokter* q);
//hapus antrian (front)
int queueSize(QueueDokter* q);
//ukuran queue
DataMedis peekQueue(QueueDokter* q);
//melihat antrian paling depan
int findPatientPosition(QueueDokter* q, const char* id_pasien);
//menemukan lokasi pasien dalam antrian
void displayQueueInfo(QueueDokter* q, const char* id_pasien);
//memberikan informasi antrian
void freeQueue(QueueDokter* q);
//bersihakn memori
#endif