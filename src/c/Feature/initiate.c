#include "../../header/Feature/initiate.h"
ListDin listuser;
ListStatikObat listObat

void LoadUserToListdin(){
    FILE *dataUser;
    dataUser = fopen("file/user.csv","r");
    user tempo;
    char temp[999];
    CreateListDinUser(&listuser,100);
    fgets(temp,999,dataUser);
    while(!feof(dataUser)){  
        baca(dataUser, "issssfiiififiiii", 16,&tempo.id, tempo.username, tempo.password,tempo.role,tempo.riwayat_penyakit,&tempo.suhu_tubuh,&tempo.tekanan_darah_sistolik,&tempo.tekanan_darah_diastolik,&tempo.detak_jantung,&tempo.saturasi_oksigen,&tempo.kadar_gula_darah,&tempo.berat_badan,&tempo.tinggi_badan,&tempo.kadar_kolesterol,&tempo.kadar_kolesterol_ldl,&tempo.trombosit);
        ListDinUser_insertLast(&listuser,tempo);
    }
}

void LoadObatToStaticList(){
    FILE *obats;
    obats=fopen("obat.csv","r");
    obat tempo;
    char temp[999];
    CreateListStatikObat(&listObat);
    fgets(temp,999,obats);
    while(!feof(obats)){
        baca(obats,"is",2,&tempo.id,tempo.nama_obat);
        insertLast(&listObat,tempo);
    }
}