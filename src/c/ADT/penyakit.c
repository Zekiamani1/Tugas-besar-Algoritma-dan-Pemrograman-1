#include <string.h>
#include "penyakit.h"

void penyakitcopy(penyakit pIn, penyakit *pOut){
    pOut->id_penyakit=pIn.id_penyakit;
    strcpy(pOut->nama_penyakit,pIn.nama_penyakit);
    pOut->suhu_tubuh_min=pIn.suhu_tubuh_min;
    pOut->suhu_tubuh_max=pIn.suhu_tubuh_max;
    pOut->tekanan_darah_sistolik_min=pIn.tekanan_darah_sistolik_min;
    pOut->tekanan_darah_sistolik_max=pIn.tekanan_darah_sistolik_max;
    pOut->tekanan_darah_diastolik_min=pIn.tekanan_darah_diastolik_min;
    pOut->tekanan_darah_diastolik_max=pIn.tekanan_darah_diastolik_max;
    pOut->detak_jantung_min=pIn.detak_jantung_min;
    pOut->detak_jantung_max=pIn.detak_jantung_max;
    pOut->saturasi_oksigen_min=pIn.saturasi_oksigen_min;
    pOut->saturasi_oksigen_max=pIn.saturasi_oksigen_max;
    pOut->kadar_gula_darah_min=pIn.kadar_gula_darah_min;
    pOut->kadar_gula_darah_max=pIn.kadar_gula_darah_max;
    pOut->berat_badan_min=pIn.berat_badan_min;
    pOut->berat_badan_max=pIn.berat_badan_max;
    pOut->tinggi_badan_min=pIn.tinggi_badan_min;
    pOut->tinggi_badan_max=pIn.tinggi_badan_max;
    pOut->kadar_kolesterol_min=pIn.kadar_kolesterol_min;
    pOut->kadar_kolesterol_max=pIn.kadar_kolesterol_max;
    pOut->kadar_kolesterol_ldl_min=pIn.kadar_kolesterol_ldl_min;
    pOut->kadar_kolesterol_ldl_max=pIn.kadar_kolesterol_ldl_max;
    pOut->trombosit_min=pIn.trombosit_min;
    pOut->trombosit_max=pIn.trombosit_max;
}

void createPenyakit(penyakit *p){
    p->id_penyakit=0;
    strcpy(p->nama_penyakit,"");
    p->suhu_tubuh_min=0;
    p->suhu_tubuh_max=0;
    p->tekanan_darah_sistolik_min=0;
    p->tekanan_darah_sistolik_max=0;
    p->tekanan_darah_diastolik_min=0;
    p->tekanan_darah_diastolik_max=0;
    p->detak_jantung_min=0;
    p->detak_jantung_max=0;
    p->saturasi_oksigen_min=0;
    p->saturasi_oksigen_max=0;
    p->kadar_gula_darah_min=0;
    p->kadar_gula_darah_max=0;
    p->berat_badan_min=0;
    p->berat_badan_max=0;
    p->tinggi_badan_min=0;
    p->tinggi_badan_max=0;
    p->kadar_kolesterol_min=0;
    p->kadar_kolesterol_max=0;
    p->kadar_kolesterol_ldl_min=0;
    p->kadar_kolesterol_ldl_max=0;
    p->trombosit_min=0;
    p->trombosit_max=0;
}

boolean PenyakitIsEqual(penyakit p1, penyakit p2){
    return p1.id_penyakit == p2.id_penyakit;
}