#ifndef QUEUE_H
#define QUEUE_H
#include "user.h"
#include "../Feature/boolean.h"
//data pasien dalam antrian
typedef struct AntrianNode {
    user *data_pasien;
    struct AntrianNode* next;
} AntrianNode;

typedef struct {
    AntrianNode* front;
    AntrianNode* rear;
    int size;
} QueueDokter;

void initQueue(QueueDokter* q);
//inisialisai queue
boolean isQueueEmpty(QueueDokter* q);
//cek queue kosong ?
void enqueue(QueueDokter* q, user *data);
//tambah antrian (rear)
user *dequeue(QueueDokter* q);
//hapus antrian (front)
int queueSize(QueueDokter* q);
//ukuran queue
user *peekQueue(QueueDokter* q);
//melihat antrian paling depan
int findPatientPosition(QueueDokter* q, int id_pasien);
//menemukan lokasi pasien dalam antrian
void freeQueue(QueueDokter* q);
//bersihakn memori
void printQueue(QueueDokter *q);
//menampilkan data menampilkan daftar nama user pada antrian ini.
#endif