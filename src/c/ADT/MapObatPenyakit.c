#include <stdio.h>
#include <stdlib.h>
#include "MapObatPenyakit.h"
#include "Boolean.h"

void CreateMapObatPenyakit(MapObatPenyakit *m, int capacity){
    m->buffer = (MapEntry *) malloc(capacity * sizeof(MapEntry));
    m->nEff = 0;
    m->Capacity = capacity;
}

void dealocateMapObatPenyakit(MapObatPenyakit *m){
    m->Capacity=0; 
    m->nEff=0;
    free(m->buffer);
    m->buffer = NULL;
}

int lengthObatPenyakit(MapObatPenyakit m, KeyType idPenyakit){
    int idxPenyakit = findIdxObatPenyakit(m, idPenyakit);
    if (idxPenyakit == IDX_UNDEF) return 0;
    return m->buffer[idxPenyakit].size;
}

void sortUrutanObat(MapObatPenyakit *m, KeyType idPenyakit){
    int idxPenyakit = findIdxObatPenyakit(m, idPenyakit);

    if(isMapEmpty(*m) || isMapObatPenyakitEmpty(*m, idPenyakit)){
        return;
    }

    for(int i = 0; i < m->buffer[idxPenyakit].size - 1; i++){
        int IMin = i;
        for(int j = i+1; j < m->buffer[idxPenyakit].size; j++){
            if(m->buffer[idxPenyakit].obat[j].urutanMinum < m->buffer[idxPenyakit].obat[IMin].urutanMinum){
                IMin = j;
            }
        }

        ObatPenyakit temp = m->buffer[idxPenyakit].obat[i];
        m->buffer[idxPenyakit].obat[i] = m->buffer[idxPenyakit].obat[IMin];
        m->buffer[idxPenyakit].obat[IMin] = temp;
    }
}

void setObatPenyakit(MapObatPenyakit *m, KeyType idPenyakit, ElType idObat, ElType urutanMinum){
    int keyIdx = findIdxObatPenyakit(*m, idPenyakit);
    int idxObat = IDX_UNDEF;

    if (keyIdx != IDX_UNDEF) {
        for (int i = 0; i < m->buffer[keyIdx].size; i++) {
            if (m->buffer[keyIdx].obat[i].idObat == idObat) {
                idxObat = i;
                break;
            }
        }

        if (idxObat != -1) {
            // Update urutan minum jika idObat sudah ada
            m->buffer[keyIdx].obat[idxObat].urutanMinum = urutanMinum;
        }
        else {
            // Tambah obat baru
            int sz = m->buffer[keyIdx].size;
            m->buffer[keyIdx].obat[sz].idObat = idObat;
            m->buffer[keyIdx].obat[sz].urutanMinum = urutanMinum;
            m->buffer[keyIdx].size += 1;
        }
    } 
    else{
        //Tambah space MapObatPenyakit jika penuh
        if (isMapFull(*m)) {
            expandMapObatPenyakit(m, 1);
        }

        //Menambah key(idPenyakit) dan value(Obat) baru di Map
        int newIdx = m->nEff;
        m->buffer[newIdx].idPenyakit = idPenyakit;
        m->buffer[newIdx].size = 1;
        m->buffer[newIdx].obat[0].idObat = idObat;
        m->buffer[newIdx].obat[0].urutanMinum = urutanMinum;
        m->nEff += 1;
    }

    int idxSort = IDX_UNDEF;
    if(keyIdx != IDX_UNDEF){
        idxSort = keyIdx;
    }
    else{
        idxSort = m->nEff - 1;
    } 
    sortUrutanObat(m, idxSort);
}

void unsetObatPenyakit(MapObatPenyakit *m, KeyType idPenyakit){
    int keyFound = IDX_UNDEF;
    for(int i = 0; i < m->nEff; i++){
        if(m->buffer[i].idPenyakit == idPenyakit){
            keyFound = i;
            break;
        }
    }

    if(keyFound != IDX_UNDEF){
        for(int i = keyFound; i < m->nEff - 1; i++){
            m->buffer[i] = m->buffer[i+1];
        }
        m->nEff -= 1;
    }

}

int findIdxObatPenyakit(MapObatPenyakit m, KeyType idPenyakit){
    boolean found = false;
    int idxKey = IDX_UNDEF;
    for(int i = 0; i < m.nEff; i++){
        if(m.buffer[i].idPenyakit == idPenyakit){
            found = true;
            idxKey = i;
            break;
        }
    }

    return idxKey;
}

boolean isMapEmpty(MapObatPenyakit m){
    return (m.nEff == 0);
}

boolean isMapFull(MapObatPenyakit m){
    return (m.nEff == m.Capacity);
}

boolean isMapObatPenyakitEmpty(MapObatPenyakit m, KeyType idPenyakit){
    int idxPenyakit = findIdxObatPenyakit(m, idPenyakit);
    return (m.buffer[idxPenyakit].size == 0);
}

boolean isMapObatPenyakitFull(MapObatPenyakit m, KeyType idPenyakit){
    int idxPenyakit = findIdxObatPenyakit(m, idPenyakit);
    return (m.buffer[idxPenyakit].size == OBAT_CAPACITY);
}

void printMap(MapObatPenyakit m) {
    if (isMapEmpty(m)) {
        printf("Map kosong.\n");
        return;
    }

    for (int i = 0; i < m.nEff; i++) {
        printf("%d:\n", m.buffer[i].idPenyakit);
        for (int j = 0; j < m.buffer[i].size; j++) {
            printf("%d. %d\n", 
                   m.buffer[i].obat[j].urutanMinum,
                   m.buffer[i].obat[j].idObat);
        }
    }
}


/* ********* MENGUBAH UKURAN ARRAY ********* */
void expandMapObatPenyakit(MapObatPenyakit *m, int num){
    m->Capacity += num;
    m->buffer =(MapEntry *)realloc(m->buffer,m->Capacity*sizeof(MapEntry));
}
void shrinkMapObatPenyakit(MapObatPenyakit *m, int num){
    m->Capacity -= num;
    m->buffer =(MapEntry *)realloc(m->buffer,m->Capacity*sizeof(MapEntry));
}
void compressMapObatPenyakit(MapObatPenyakit *m){
    m->Capacity = m->nEff;
    m->buffer = (MapEntry *)realloc(m->buffer,m->Capacity*sizeof(MapEntry));
}