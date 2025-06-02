#include "../../header/ADT/matrix.h"
void CreateMatrixDenah(Matrix *denah, int rows, int cols,int kapasitasRuang){
    denah->rows = rows;
    denah->cols = cols;
    // Allocate memory for rows
    denah->data = (ruang **)malloc(rows * sizeof(ruang *));
    for (int i = 0; i < rows; i++) {
        // Allocate memory for columns in each row
        denah->data[i] = (ruang *)malloc(cols * sizeof(ruang));
        for (int j = 0; j < cols; j++) {
            CreateRuangan(&denah->data[i][j], UbahIdxKeKodeRuang(i, j), kapasitasRuang);
        }
    }
}

void DeallocateMatrixDenah(Matrix *denah){
    free(denah->data);
}

char *CariKodeDariDokter(Matrix *denah,char NamaDokter[]){
    for(int i=0; i<denah->rows; i++){
        for(int j=0; j<denah->cols; j++){
            if(strcmp(NamaDokter, denah->data[i][j].dokter->username) == 0){
                return UbahIdxKeKodeRuang(i,j);
            }
        }
    }
    return "None";
}

void PrintDenah(Matrix *denah){
    printf("      ");
    for (int i = 0; i < denah->cols; i++) {
        printf("  %d   ", i + 1);
    }
    printf("\n");

    for (int i = 0; i < denah->rows; i++) {
        printf("   +");
        for (int j = 0; j < denah->cols; j++) {
            printf("-----+");
        }
        printf("\n");

        printf(" %c |", 'A' + i);
        for (int j = 0; j < denah->cols; j++) {
            printf(" %c%d |", 'A' + i, j + 1);
        }
        printf("\n");
    }

    printf("   +");
    for (int j = 0; j < denah->cols; j++) {
        printf("-----+");
    }
    printf("\n");
}

void PrintSemuaAntrian(Matrix *denah){
    PrintDenah(denah);
    for(int i=0; i<denah->rows; i++){
        for(int j=0; j<denah->cols; j++){
            if(denah->data[i][j].dokter->id != 0){
                PrintRuang(denah->data[i][j]);
            }
        }
    }
}

void findPatientPositionOnMatrix(Matrix *denah, int currentUserId, int *row, int *col) {//pindah ke file baru aja le
    boolean found = false;
    for(int i=0; i<denah->rows; i++){
        for(int j=0; j<denah->cols; j++){
            int position = findPatientPosition(&denah->data[i][j].antrian, currentUserId);
            if (position != -1) {
                *row=i;
                *col=j;
                return;
            }
        }
    }
    *row=-1;
    *col=-1;
    
}
