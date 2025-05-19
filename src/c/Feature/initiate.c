#include "../../header/Feature/initiate.h"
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
void initiate(){
    LoadUserToListdin();
    loadDenah();
}