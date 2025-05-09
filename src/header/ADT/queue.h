#ifndef QUEUE_H
#define QUEUE_H
#include "user.h"
#include <stdbool.h>
//data pasien dalam antrian
typedef struct AntrianNode {
    user data_pasien;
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
void enqueue(QueueDokter* q, user data);
//tambah antrian (rear)
user dequeue(QueueDokter* q);
//hapus antrian (front)
int queueSize(QueueDokter* q);
//ukuran queue
user peekQueue(QueueDokter* q);
//melihat antrian paling depan
int findPatientPosition(QueueDokter* q, int id_pasien);
//menemukan lokasi pasien dalam antrian
void displayQueueInfo(QueueDokter* q, int id_pasien);
//memberikan informasi antrian
void freeQueue(QueueDokter* q);
//bersihakn memori
#endif