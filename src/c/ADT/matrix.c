#include "../../header/ADT/matrix.h"


void CreateMatrixDenah(Matrix *denah, int rows, int cols,int kapasitasRuang){
    denah->rows = rows;
    denah->cols = cols;
    ruang r;
    for(int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
                CreateRuangan(&r,UbahIdxKeKodeRuang(i,j),kapasitasRuang);
            denah->data[i][j] = r;
        }
    }
}

void DeallocateMatrixDenah(Matrix *denah){
    free(denah->data);
}

char *CariKodeDariDokter(Matrix denah,char NamaDokter[]){
    for(int i=0; i<denah.rows; i++){
        for(int j=0; j<denah.cols; j++){
            if(strcmp(NamaDokter, denah.data[i][j].dokter.username) == 0){
                return UbahIdxKeKodeRuang(i,j);
            }
        }
    }
}

void PrintDenah(Matrix denah){
    printf("      ");
    for (int i = 0; i < denah.cols; i++) {
        printf("  %d   ", i + 1);
    }
    printf("\n");

    for (int i = 0; i < denah.rows; i++) {
        printf("   +");
        for (int j = 0; j < denah.cols; j++) {
            printf("-----+");
        }
        printf("\n");

        printf(" %c |", 'A' + i);
        for (int j = 0; j < denah.cols; j++) {
            printf(" %c%d |", 'A' + i, j + 1);
        }
        printf("\n");
    }

    printf("   +");
    for (int j = 0; j < denah.cols; j++) {
        printf("-----+");
    }
    printf("\n");
}

void PrintSemuaAntrian(Matrix denah){
    PrintDenah(denah);
    for(int i=0; i<denah.rows; i++){
        for(int j=0; j<denah.cols; j++){
            if(denah.data[i][j].dokter.id != 0){
                printf("\n");
                PrintRuang(denah.data[i][j]);
            }
        }
    }
}

void findPatientPositionOnMatrix(Matrix denah, int currentUserId) {
    bool found = false;
    for(int i=0; i<denah.rows; i++){
        for(int j=0; j<denah.cols; j++){
            int position = findPatientPosition(&denah.data[i][j].antrian, currentUserId);
            if (position != -1) {
                printf("Status antrian Anda:\n");
                printf("Dokter: %s\n", denah.data[i][j].dokter.username);
                printf("Ruangan: %s\n", denah.data[i][j].koderuang);
                printf("Posisi antrian: %d dari %d\n", position, denah.data[i][j].antrian.size);
                found = true;
                break;
            }
        }
    }
    if (!found) {
        printf("Anda belum terdaftar dalam antrian check-up!\n");
        printf("Silakan daftar terlebih dahulu dengan command DAFTAR_CHECKUP.\n");
    }
}
