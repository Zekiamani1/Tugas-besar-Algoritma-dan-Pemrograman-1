#include "../../header/Feature/AntrianSaya.h"
void antrian_saya(Matrix *dokterList, int currentUserId) {
    int row,col;
    findPatientPositionOnMatrix(dokterList,currentUserId,&row,&col);
    if (row!=-1 && row != -1) {
        int position = findPatientPosition(&(dokterList->data[row][col].antrian), currentUserId);
        printf("Status antrian Anda:\n");
        printf("Dokter: %s\n", dokterList->data[row][col].dokter->username);
        printf("Ruangan: %s\n", dokterList->data[row][col].koderuang);
        printf("Posisi antrian: %d dari %d\n", position, dokterList->data[row][col].antrian.size);
    }
    if (row==-1 && row == -1) {
        printf("Anda belum terdaftar dalam antrian check-up!\n");
        printf("Silakan daftar terlebih dahulu dengan command DAFTAR_CHECKUP.\n");
    }
}