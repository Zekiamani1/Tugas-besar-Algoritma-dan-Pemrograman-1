#include "../../header/Feature/initiate.h"
#include "../../header/Feature/initiate.h"
MapObatPenyakit mapobatpenyakit;
MapObat mapobat;
MapPenyakit mappenyakit;
ListDin listuser;
Matrix denah;

void LoadUserToListdin(){
    FILE *dataUser;
    dataUser = fopen("file/user.csv","r");
    user tempo;
    char temp[999];
    CreateListDinUser(&listuser,100);
    fgets(temp,999,dataUser);
    while(!feof(dataUser)){  
        baca(dataUser, "issssfiiififiiii",',' ,16,&(tempo.id), tempo.username, tempo.password,tempo.role,tempo.riwayat_penyakit,&tempo.suhu_tubuh,&tempo.tekanan_darah_sistolik,&tempo.tekanan_darah_diastolik,&tempo.detak_jantung,&tempo.saturasi_oksigen,&tempo.kadar_gula_darah,&tempo.berat_badan,&tempo.tinggi_badan,&tempo.kadar_kolesterol,&tempo.kadar_kolesterol_ldl,&tempo.trombosit);
        ListDinUser_insertLast(&listuser,tempo);
    }
}

void loadDenah(){
    FILE *config;
    int col,row,size;
    config = fopen("file/config.txt","r");
    baca(config,"ii",' ',2,&row,&col);
    baca(config,"i",' ',1,&size);
    CreateMatrixDenah(&denah,row,col,size);

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            int id;
            int lanjut=baca(config,"i",' ',1,&id);
            //tambahin validasi apakah id ini memang dokter
            if(id!=0){
                denah.data[i][j].dokter = ELMT(listuser,ListDinUser_indexFromId(listuser,id));
                int temp=0;
                if(lanjut){
                    while(baca(config,"i",' ',1,&temp))
                    {
                        enqueue(&denah.data[i][j].antrian,ELMT(listuser,ListDinUser_indexFromId(listuser,temp)));            
                    }
                    if(temp!=0){
                        enqueue(&denah.data[i][j].antrian,ELMT(listuser,ListDinUser_indexFromId(listuser,temp)));
                    }
                    
                }
            }
        }
    }
}



void LoadObatPenyakitToMapObatPenyakit(){
    FILE *dataObatPenyakit;
    dataObatPenyakit = fopen("file/obatPenyakit.csv","r");
    ObatPenyakitFile tempo;
    char temp[999];
    CreateMapObatPenyakit(&mapobatpenyakit,100);
    fgets(temp,999,dataObatPenyakit);
    while(!feof(dataObatPenyakit)){  
        baca(dataObatPenyakit, "iii", 3,&tempo.idPenyakit, &tempo.idObat, &tempo.urutanMinum);
        setObatPenyakit(&mapobatpenyakit, tempo.idPenyakit, tempo.idObat, tempo.urutanMinum);
    }
}

void LoadObatToMapObat(){
    FILE *dataObat;
    dataObat = fopen("file/obat.csv","r");
    ObatEntry tempo;
    char temp[999];
    CreateMapObat(&mapobat,100);
    fgets(temp,999,dataObat);
    while(!feof(dataObat)){  
        baca(dataObat, "is", 2,&tempo.idObat, tempo.namaObat);
        setObat(&mapobat, tempo.idObat, tempo.namaObat);
    }
}

void LoadPenyakitToMapPenyakit(){
    FILE *dataPenyakit;
    dataPenyakit = fopen("file/penyakit.csv","r");
    penyakit tempo;
    char temp[999];
    CreateMapPenyakit(&mappenyakit,100);
    fgets(temp,999,dataPenyakit);
    while(!feof(dataPenyakit)){  
        baca(dataPenyakit, "isffiiiiiiffiiffiiiiiiii", 24, &tempo.id_penyakit, tempo.nama_penyakit, &tempo.suhu_tubuh_min, &tempo.suhu_tubuh_max, &tempo.tekanan_darah_sistolik_min,&tempo.tekanan_darah_sistolik_max,
            &tempo.tekanan_darah_diastolik_min,&tempo.tekanan_darah_diastolik_max,&tempo.detak_jantung_min,&tempo.detak_jantung_max,&tempo.saturasi_oksigen_min,&tempo.saturasi_oksigen_max,
            &tempo.kadar_gula_darah_min,&tempo.kadar_gula_darah_max,&tempo.berat_badan_min,&tempo.berat_badan_max,&tempo.tinggi_badan_min,&tempo.tinggi_badan_max,&tempo.kadar_kolesterol_min,&tempo.kadar_kolesterol_max,
            &tempo.kadar_kolesterol_ldl_min,&tempo.kadar_kolesterol_ldl_max,&tempo.trombosit_min, &tempo.trombosit_max);
        setPenyakit(&mappenyakit,tempo);
    }
}
void initiate(){
    LoadUserToListdin();
    loadDenah();
    LoadObatPenyakitToMapObatPenyakit();
    LoadObatToMapObat();
    LoadPenyakitToMapPenyakit();
}