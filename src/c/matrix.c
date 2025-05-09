#include "ruang.c"
#define MAX_ROWS 100
#define MAX_COLS 100
typedef struct{
    ruang data[MAX_ROWS][MAX_COLS];
    int rows;
    int cols;
} Matrix;

void CreateMatrixDenah(Matrix *denah, int rows, int cols){
    denah->rows = rows;
    denah->cols = cols;
    ruang r;
    CreateRuangan(&r);
    for(int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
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
                printf("============ %s ============", UbahIdxKeKodeRuang(i,j));
                PrintRuang(denah.data[i][j]);
                printf("Pasien di antrian:\n");
                if(isQueueEmpty(&denah.data[i][j].antrian)){
                    printf("Tidak ada pasien di antrian saat ini.\n");
                }
                else{
                    AntrianNode* current = denah.data[i][j].antrian.front;
                    for(int i=0; i<denah.data[i][j].antrian.size; i++){
                        printf("    %d. %s\n", i+1, current->data_pasien.nama_pasien);
                        current = current->next;
                    }
                }
            }
        }
    }
}





