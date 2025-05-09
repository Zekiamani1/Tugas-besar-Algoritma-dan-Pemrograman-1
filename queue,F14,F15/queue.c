#include "queue.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

void initQueue(QueueDokter* q, const char* id_dokter, const char* nama_dokter, const char* spesialisasi, const char* ruangan) {
    q->front = q->rear = NULL;
    q->size = 0;
    strncpy(q->id_dokter, id_dokter, sizeof(q->id_dokter));
    strncpy(q->nama_dokter, nama_dokter, sizeof(q->nama_dokter));
    strncpy(q->spesialisasi, spesialisasi, sizeof(q->spesialisasi));
    strncpy(q->ruangan, ruangan, sizeof(q->ruangan));
}

bool isQueueEmpty(QueueDokter* q) {
    return q->front == NULL;
}

void enqueue(QueueDokter* q, DataMedis data) {
    AntrianNode* newNode = (AntrianNode*)malloc(sizeof(AntrianNode));
    if (!newNode) {
        printf("Gagal alokasi memori untuk antrian baru\n");
        return;
    }
    
    newNode->data_pasien = data;
    newNode->next = NULL;
    
    if (isQueueEmpty(q)) {
        q->front = q->rear = newNode;
    } else {
        q->rear->next = newNode;
        q->rear = newNode;
    }
    q->size++;
}

DataMedis dequeue(QueueDokter* q) {
    if (isQueueEmpty(q)) {
        DataMedis emptyData = {0};
        return emptyData;
    }
    
    AntrianNode* temp = q->front;
    DataMedis data = temp->data_pasien;
    
    q->front = q->front->next;
    if (q->front == NULL) {
        q->rear = NULL;
    }
    
    free(temp);
    q->size--;
    return data;
}

int queueSize(QueueDokter* q) {
    return q->size;
}

DataMedis peekQueue(QueueDokter* q) {
    if (isQueueEmpty(q)) {
        DataMedis emptyData = {0};
        return emptyData;
    }
    return q->front->data_pasien;
}

int findPatientPosition(QueueDokter* q, const char* id_pasien) {
    if (isQueueEmpty(q)) {
        return -1;
    }
    
    AntrianNode* current = q->front;
    int position = 1;
    
    while (current != NULL) {
        if (strcmp(current->data_pasien.id_pasien, id_pasien) == 0) {
            return position;
        }
        current = current->next;
        position++;
    }
    
    return -1; // Pasien tidak ditemukan
}

void displayQueueInfo(QueueDokter* q, const char* id_pasien) {
    int position = findPatientPosition(q, id_pasien);
    if (position == -1) {
        printf("Anda belum terdaftar dalam antrian check-up!\n");
        printf("Silakan daftar terlebih dahulu dengan command DAFTAR_CHECKUP.\n");
    } else {
        printf("Status antrian Anda:\n");
        printf("Dokter: %s\n", q->nama_dokter);
        printf("Ruangan: %s\n", q->ruangan);
        printf("Posisi antrian: %d dari %d\n", position, q->size);
    }
}

void freeQueue(QueueDokter* q) {
    while (!isQueueEmpty(q)) {
        dequeue(q);
    }
}