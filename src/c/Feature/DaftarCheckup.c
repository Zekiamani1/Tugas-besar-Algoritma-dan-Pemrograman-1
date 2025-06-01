#include "../../header/Feature/DaftarCheckup.h"
extern int profit;
boolean validatePositiveNumber(float value, const char* fieldName) {
    if (value <= 0) {
        printf("%s harus berupa angka positif!\n", fieldName);
        return false;
    }
    return true;
}

boolean validateBloodPressure(int sistol, int diastol) {
    if (sistol <= 0 || diastol <= 0) {
        printf("Tekanan darah harus berupa angka positif!\n");
        return false;
    }
    if (sistol < diastol) {
        printf("Nilai sistol harus lebih besar dari diastol!\n");
        return false;
    }
    return true;
}

void inputMedicalData(user *pasien) {
    //mengganti inputmedicaldata agar menerima input langsung dimasukan ke data current user (pasien)
    printf("Silakan masukkan data check-up Anda:\n");

    do {
        printf("Suhu Tubuh (Celsius): ");
        scanf("%f", &(pasien->suhu_tubuh));
    } while (!validatePositiveNumber(pasien->suhu_tubuh, "Suhu tubuh"));
    
    do {
        printf("Tekanan Darah (sistol/diastol, contoh 120 80): ");
        scanf("%d %d", &pasien->tekanan_darah_sistolik, &pasien->tekanan_darah_diastolik);
    } while (!validateBloodPressure(pasien->tekanan_darah_sistolik, pasien->tekanan_darah_diastolik));
    
    do {
        printf("Detak Jantung (bpm): ");
        scanf("%d", &(pasien->detak_jantung));
    } while (!validatePositiveNumber(pasien->detak_jantung, "Detak jantung"));
    
    do {
        printf("Saturasi Oksigen (%%): ");
        scanf("%f", &(pasien->saturasi_oksigen));
        if (pasien->saturasi_oksigen < 0 || pasien->saturasi_oksigen > 100) {
            printf("Saturasi oksigen harus antara 0-100%%!\n");
            continue;
        }
        break;
    } while (1);
    
    do {
        printf("Kadar Gula Darah (mg/dL): ");
        scanf("%d", &(pasien->kadar_gula_darah));
    } while (!validatePositiveNumber(pasien->kadar_gula_darah, "Kadar gula darah"));
    
    do {
        printf("Berat Badan (kg): ");
        scanf("%f", &(pasien->berat_badan));
    } while (!validatePositiveNumber(pasien->berat_badan, "Berat badan"));
    
    do {
        printf("Tinggi Badan (cm): ");
        scanf("%d", &(pasien->tinggi_badan));
    } while (!validatePositiveNumber(pasien->tinggi_badan, "Tinggi badan"));
    
    do {
        printf("Kadar Kolesterol (mg/dL): ");
        scanf("%d", &(pasien->kadar_kolesterol));
    } while (!validatePositiveNumber(pasien->kadar_kolesterol, "Kadar kolesterol"));
    

    do {
        printf("Trombosit (ribu/μL): ");
        scanf("%d", &(pasien->trombosit));
    } while (!validatePositiveNumber(pasien->trombosit, "Trombosit"));
    
}

void daftar_checkup(Matrix *dokterList, user *currentUser) {//input di ubah jadi user instead of id user 
    
    int row,col;
    findPatientPositionOnMatrix(dokterList,currentUser->id,&row,&col);
    if (row!=-1 && row != -1) {
            printf("Anda sudah terdaftar dalam antrian check-up!\n");
            printf("Silakan selesaikan check-up yang sudah terdaftar terlebih dahulu.\n");
            return;
    }
    int k=0;
    inputMedicalData(currentUser);
    printf("\nBerikut adalah daftar dokter yang tersedia:\n");
    for (int i = 0; i < dokterList->rows; i++) {
        for (int j = 0; j < dokterList->cols; j++)
        {
            if(dokterList->data[i][j].dokter->id!=0 && dokterList->data[i][j].kapasitas !=dokterList->data[i][j].antrian.size ){
                printf("%d. %s - spesialis umum - %s - biaya %d banarich - %d aura🥶 - (Antrian: %d orang)\n", 
                k+1, dokterList->data[i][j].dokter->username,
                dokterList->data[i][j].koderuang, 
                10+(dokterList->data[i][j].dokter->aura)*2,
                dokterList->data[i][j].dokter->aura,
                dokterList->data[i][j].antrian.size);
                k++;
            }
        }
    }

    int pilihan;
    boolean cukup = false;
    do{
        do {
            printf("Pilih dokter (1-%d): ", k+1);
            scanf("%d", &pilihan);
            if (pilihan < 1 || pilihan > k+1) {
                printf("Pilihan tidak valid. Silakan pilih antara 1-%d\n", k+1);
            }
        } while (pilihan < 1 || pilihan > k+1);
        k=0;
        for (int i = 0; i < dokterList->rows; i++) {
            for (int j = 0; j < dokterList->cols; j++)
            {
                if(dokterList->data[i][j].dokter->id!=0 && dokterList->data[i][j].kapasitas !=dokterList->data[i][j].antrian.size ){
                    k++;
                    if(k==pilihan){
                        row=i;
                        col=j;
                        if(dokterList->data[row][col].dokter->aura*2 + 10 > currentUser->banarich){
                            printf("Maaf, Anda tidak memiliki cukup Banarich untuk mendaftar check-up dengan dokter ini.\n");
                            cukup = false;
                        } else {
                            cukup = true;
                        }
                        break;
                    }
                }
            }
        }
    }while(!cukup);
    enqueue(&(dokterList->data[row][col].antrian), currentUser);
    
    int harga=10+(dokterList->data[row][col].dokter->aura)*2;
    printf("\nPendaftaran check-up berhasil!\n");
    printf("Anda terdaftar pada antrian %s di ruangan %s.\n", 
           dokterList->data[row][col].dokter->username, dokterList->data[row][col].koderuang);
    printf("Posisi antrian Anda: %d\n", dokterList->data[row][col].antrian.size);
    currentUser->banarich=currentUser->banarich - harga;
    profit=profit+(harga*2)/10;
    dokterList->data[row][col].dokter->banarich=dokterList->data[row][col].dokter->banarich + (harga*8)/10;
}