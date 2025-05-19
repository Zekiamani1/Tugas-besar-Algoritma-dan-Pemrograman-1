#include "../../header/ADT/queue.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

void initQueue(QueueDokter* q) {
    q->front = q->rear = NULL;
    q->size = 0;
}

boolean isQueueEmpty(QueueDokter* q) {
    return q->front == NULL;
}

void enqueue(QueueDokter* q, user data) {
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

user dequeue(QueueDokter* q) {
    if (isQueueEmpty(q)) {
        user emptyData = {0};
        return emptyData;
    }
    
    AntrianNode* temp = q->front;
    user data = temp->data_pasien;
    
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

user peekQueue(QueueDokter* q) {
    if (isQueueEmpty(q)) {
        user emptyData = {0};
        return emptyData;
    }
    return q->front->data_pasien;
}

int findPatientPosition(QueueDokter* q, int id_pasien) {
    if (isQueueEmpty(q)) {
        return -1;
    }
    
    AntrianNode* current = q->front;
    int position = 1;
    
    while (current != NULL) {
        if (current->data_pasien.id== id_pasien) {
            return position;
        }
        current = current->next;
        position++;
    }
    
    return -1; // Pasien tidak ditemukan
}

void printQueue(QueueDokter *q){
    AntrianNode* current = q->front;
    for(int i=0; i < q->size; i++){
        printf("    %d. %s\n", i+1, current->data_pasien.username);
        current = current->next;
    }
}

void freeQueue(QueueDokter* q) {
    while (!isQueueEmpty(q)) {
        dequeue(q);
    }
}