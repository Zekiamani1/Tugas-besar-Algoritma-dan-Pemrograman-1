#include "../../header/ADT/user.h"

void usercopy(user uIn, user *uOut){
    uOut->id=uIn.id;
    strcpy(uOut->username,uIn.username);
    strcpy(uOut->password,uIn.password);
    strcpy(uOut->role,uIn.role);
    strcpy(uOut->riwayat_penyakit,uIn.riwayat_penyakit);
    uOut->suhu_tubuh=uIn.suhu_tubuh;
    uOut->tekanan_darah_sistolik=uIn.tekanan_darah_sistolik;
    uOut->tekanan_darah_diastolik=uIn.tekanan_darah_diastolik;
    uOut->detak_jantung=uIn.detak_jantung;
    uOut->saturasi_oksigen=uIn.saturasi_oksigen;
    uOut->kadar_gula_darah=uIn.kadar_gula_darah;
    uOut->berat_badan=uIn.berat_badan;
    uOut->tinggi_badan=uIn.tinggi_badan;
    uOut->kadar_kolesterol=uIn.kadar_kolesterol;
    uOut->kadar_kolesterol_ldl=uIn.kadar_kolesterol_ldl;
    uOut->trombosit=uIn.trombosit;
    strcpy(uOut->spesialisasi,uIn.spesialisasi);

}
void createUser(user *u){
    u->id=0;
    strcpy(u->username," ");
    strcpy(u->password," ");
    strcpy(u->role," ");
    strcpy(u->riwayat_penyakit," ");
    u->suhu_tubuh=0;
    u->tekanan_darah_sistolik=0;
    u->tekanan_darah_diastolik=0;
    u->detak_jantung=0;
    u->saturasi_oksigen=0;
    u->kadar_gula_darah=0;
    u->berat_badan=0;
    u->tinggi_badan=0;
    u->kadar_kolesterol=0;
    u->kadar_kolesterol_ldl=0;
    u->trombosit=0;
    strcpy(u->spesialisasi,"");

}
boolean UserIsEqual(user u1, user u2){
    if(!strcmp(u1.username,u2.username)){
        return true;
    }
    else{
        return false;
    }
}
