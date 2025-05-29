#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "MapObat.h"
#include "Boolean.h"

void CreateMapObat(MapObat *m, int capacity){
    m->buffer = (ObatEntry *) malloc(capacity * sizeof(ObatEntry));
    m->nEff = 0;
    m->Capacity = capacity;
}

void dealocateMapObat(MapObat *m){
    m->Capacity=0; 
    m->nEff=0;
    free(m->buffer);
    m->buffer = NULL;
}

void setObat(MapObat *m, KeyType idObat, char *namaObat){
    int keyIdx = findIdxObat(*m, idObat);

    if (keyIdx != IDX_UNDEF) {
        strncpy(m->buffer[keyIdx].namaObat, namaObat, 44);
        m->buffer[keyIdx].namaObat[44] = '\0'; // pastikan null-terminated
    } 
    else{
        //Tambah space MapObat jika penuh
        if (isMapObatFull(*m)) {
            expandMapObat(m, 1);
        }

        //Menambah key(idObat) dan value(Obat) baru di Map
        int newIdx = m->nEff;
        m->buffer[newIdx].idObat = idObat;
        strncpy(m->buffer[newIdx].namaObat, namaObat, 44);
        m->buffer[newIdx].namaObat[44] = '\0'; // pastikan null-terminated
        m->nEff += 1;
    }
}

void unsetObat(MapObat *m, KeyType idObat) {
    int idx = findIdxObat(*m, idObat);
    if (idx != IDX_UNDEF) {
        // Tukar dengan elemen terakhir
        m->buffer[idx] = m->buffer[m->nEff - 1];
        m->nEff--;
        
        // Optional: shrink map jika terlalu besar
        if (m->Capacity > m->nEff * 2) {
            shrinkMapObat(m, m->Capacity / 2);
        }
    }
}

int findIdxObat(MapObat m, KeyType idObat){
    boolean found = false;
    int idxKey = IDX_UNDEF;
    for(int i = 0; i < m.nEff; i++){
        if(m.buffer[i].idObat == idObat){
            found = true;
            idxKey = i;
            break;
        }
    }

    return idxKey;
}

boolean isMapObatEmpty(MapObat m){
    return (m.nEff == 0);
}

boolean isMapObatFull(MapObat m){
    return (m.nEff == m.Capacity);
}

void printMapObat(MapObat m, KeyType idObat){
    int idx = findIdxObat(m, idObat);
    if (idx != IDX_UNDEF) {
        printf("%s", m.buffer[idx].namaObat);
    }
    
    
}


/* ********* MENGUBAH UKURAN ARRAY ********* */
void expandMapObat(MapObat *m, int num){
    m->Capacity += num;
    m->buffer =(ObatEntry *)realloc(m->buffer,m->Capacity*sizeof(ObatEntry));
}
void shrinkMapObat(MapObat *m, int num){
    m->Capacity -= num;
    m->buffer =(ObatEntry *)realloc(m->buffer,m->Capacity*sizeof(ObatEntry));
}
void compressMapObat(MapObat *m){
    m->Capacity = m->nEff;
    m->buffer = (ObatEntry *)realloc(m->buffer,m->Capacity*sizeof(ObatEntry));
}