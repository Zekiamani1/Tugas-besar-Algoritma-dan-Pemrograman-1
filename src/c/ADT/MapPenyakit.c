#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "MapPenyakit.h" 
#include "penyakit.h"
#include "Boolean.h"

void CreateMapPenyakit(MapPenyakit *m, int capacity){
    m->buffer = (penyakit *) malloc(capacity * sizeof(penyakit));
    m->nEff = 0;
    m->Capacity = capacity;
}

void dealocateMapPenyakit(MapPenyakit *m){
    m->Capacity=0; 
    m->nEff=0;
    free(m->buffer);
    m->buffer = NULL;
}

void setPenyakit(MapPenyakit *m, penyakit val){
    int keyIdx = findIdxPenyakit(*m, val.id_penyakit);

    if (keyIdx != IDX_UNDEF) {
        penyakitcopy(val, &m->buffer[keyIdx]);
    } 
    else{
        //Tambah space MapPenyakit jika penuh
        if (isMapPenyakitFull(*m)) {
            expandMapPenyakit(m, 1);
        }

        penyakitcopy(val, &m->buffer[m->nEff]);
        m->nEff += 1;
    }
}

void unsetPenyakit(MapPenyakit *m, int id_penyakit) {
    int idx = findIdxPenyakit(*m, id_penyakit);
    if (idx != IDX_UNDEF) {
        // Tukar dengan elemen terakhir
        m->buffer[idx] = m->buffer[m->nEff - 1];
        m->nEff--;
        
        // Optional: shrink map jika terlalu besar
        if (m->Capacity > m->nEff * 2) {
            shrinkMapPenyakit(m, m->Capacity / 2);
        }
    }
}

int findIdxPenyakit(MapPenyakit m, int id_penyakit){
    int idxKey = IDX_UNDEF;
    for(int i = 0; i < m.nEff; i++){
        if(m.buffer[i].id_penyakit == id_penyakit){
            idxKey = i;
            break;
        }
    }

    return idxKey;
}

int GetIdPenyakit(MapPenyakit m, char *nama_penyakit){
    for (int i = 0; i < m.nEff; i++) {
        if (strcmp(m.buffer[i].nama_penyakit, nama_penyakit) == 0) {
            return m.buffer[i].id_penyakit;
        }
    }
    return -1;
}

boolean isMapPenyakitEmpty(MapPenyakit m){
    return (m.nEff == 0);
}

boolean isMapPenyakitFull(MapPenyakit m){
    return (m.nEff == m.Capacity);
}

void printMapPenyakit(MapPenyakit m, int id_penyakit){
    int idxPenyakit = findIdxPenyakit(m, id_penyakit);
    if (idxPenyakit != IDX_UNDEF) {
        printf("%s", m.buffer[idxPenyakit].nama_penyakit);
    }
}

/* ********* MENGUBAH UKURAN ARRAY ********* */
void expandMapPenyakit(MapPenyakit *m, int num){
    m->Capacity += num;
    m->buffer =(penyakit *)realloc(m->buffer,m->Capacity*sizeof(penyakit));
}
void shrinkMapPenyakit(MapPenyakit *m, int num){
    m->Capacity -= num;
    m->buffer =(penyakit *)realloc(m->buffer,m->Capacity*sizeof(penyakit));
}
void compressMapPenyakit(MapPenyakit *m){
    m->Capacity = m->nEff;
    m->buffer = (penyakit *)realloc(m->buffer,m->Capacity*sizeof(penyakit));
}