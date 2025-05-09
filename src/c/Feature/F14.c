#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "queue.h"

bool validatePositiveNumber(float value, const char* fieldName) {
    if (value <= 0) {
        printf("%s harus berupa angka positif!\n", fieldName);
        return false;
    }
    return true;
}

bool validateBloodPressure(int sistol, int diastol) {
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

user inputMedicalData(int id_pasien, const char* nama_pasien) {
    user data;
    data.id=id_pasien;
    strncpy(data.username, nama_pasien, sizeof(data.username));
    
    printf("Silakan masukkan data check-up Anda:\n");

    do {
        printf("Suhu Tubuh (Celsius): ");
        scanf("%f", &data.suhu_tubuh);
    } while (!validatePositiveNumber(data.suhu_tubuh, "Suhu tubuh"));
    
    do {
        printf("Tekanan Darah (sistol/diastol, contoh 120 80): ");
        scanf("%d %d", &data.tekanan_darah_sistolik, &data.tekanan_darah_diastolik);
    } while (!validateBloodPressure(data.tekanan_darah_sistolik, data.tekanan_darah_diastolik));
    
    do {
        printf("Detak Jantung (bpm): ");
        scanf("%d", &data.detak_jantung);
    } while (!validatePositiveNumber(data.detak_jantung, "Detak jantung"));
    
    do {
        printf("Saturasi Oksigen (%%): ");
        scanf("%f", &data.saturasi_oksigen);
        if (data.saturasi_oksigen < 0 || data.saturasi_oksigen > 100) {
            printf("Saturasi oksigen harus antara 0-100%%!\n");
            continue;
        }
        break;
    } while (1);
    
    do {
        printf("Kadar Gula Darah (mg/dL): ");
        scanf("%d", &data.kadar_gula_darah);
    } while (!validatePositiveNumber(data.kadar_gula_darah, "Kadar gula darah"));
    
    do {
        printf("Berat Badan (kg): ");
        scanf("%f", &data.berat_badan);
    } while (!validatePositiveNumber(data.berat_badan, "Berat badan"));
    
    do {
        printf("Tinggi Badan (cm): ");
        scanf("%f", &data.tinggi_badan);
    } while (!validatePositiveNumber(data.tinggi_badan, "Tinggi badan"));
    
    do {
        printf("Kadar Kolesterol (mg/dL): ");
        scanf("%d", &data.kadar_kolesterol);
    } while (!validatePositiveNumber(data.kadar_kolesterol, "Kadar kolesterol"));
    
    do {
        printf("Kadar Kolesterol LDL (mg/dL): ");
        scanf("%d", &data.kadar_kolesterol_ldl);
    } while (!validatePositiveNumber(data.kadar_kolesterol_ldl, "Kadar kolesterol LDL"));
    
    do {
        printf("Trombosit (ribu/μL): ");
        scanf("%d", &data.trombosit);
    } while (!validatePositiveNumber(data.trombosit, "Trombosit"));
    
    return data;
}

void daftar_checkup(QueueDokter* dokterList, int dokterCount, const char* currentUserId, const char* currentUserName) {
    //nb:ganti dokterlist jadi matrix
    for (int i = 0; i < dokterCount; i++) {
        if (findPatientPosition(&dokterList[i], currentUserId) != -1) {
            printf("Anda sudah terdaftar dalam antrian check-up!\n");
            printf("Silakan selesaikan check-up yang sudah terdaftar terlebih dahulu.\n");
            return;
        }
    }
    
    user data = inputMedicalData(currentUserId, currentUserName);
    printf("\nBerikut adalah daftar dokter yang tersedia:\n");
    for (int i = 0; i < dokterCount; i++) {
        printf("%d. %s - %s - %s (Antrian: %d orang)\n", 
               i+1, dokterList[i].nama_dokter, dokterList[i].spesialisasi, 
               dokterList[i].ruangan, dokterList[i].size);
    }

    int pilihan;
    do {
        printf("Pilih dokter (1-%d): ", dokterCount);
        scanf("%d", &pilihan);
        if (pilihan < 1 || pilihan > dokterCount) {
            printf("Pilihan tidak valid. Silakan pilih antara 1-%d\n", dokterCount);
        }
    } while (pilihan < 1 || pilihan > dokterCount);

    enqueue(&dokterList[pilihan-1], data);
    
    printf("\nPendaftaran check-up berhasil!\n");
    printf("Anda terdaftar pada antrian %s di ruangan %s.\n", 
           dokterList[pilihan-1].nama_dokter, dokterList[pilihan-1].ruangan);
    printf("Posisi antrian Anda: %d\n", dokterList[pilihan-1].size);
    //ubah data user yg menjadi session context
}