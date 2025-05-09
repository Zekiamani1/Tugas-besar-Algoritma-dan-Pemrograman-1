#include <stdio.h>
#include <string.h>
#include "../../header/ADT/queue.h"

void antrian_saya(QueueDokter* dokterList, int dokterCount, const char* currentUserId) {
    bool found = false;
    //dokterlist diganti dengan matrix
    for (int i = 0; i < dokterCount; i++) {
        int position = findPatientPosition(&dokterList[i], currentUserId);
        if (position != -1) {
            printf("Status antrian Anda:\n");
            printf("Dokter: %s\n", dokterList[i].nama_dokter);
            printf("Ruangan: %s\n", dokterList[i].ruangan);
            printf("Posisi antrian: %d dari %d\n", position, dokterList[i].size);
            found = true;
            break;
        }
    }
    
    if (!found) {
        printf("Anda belum terdaftar dalam antrian check-up!\n");
        printf("Silakan daftar terlebih dahulu dengan command DAFTAR_CHECKUP.\n");
    }
}