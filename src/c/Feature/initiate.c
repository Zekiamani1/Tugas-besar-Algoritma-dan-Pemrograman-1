#include "../../header/Feature/initiate.h"
Matrix denah;
MapObatPenyakit mapobatpenyakit;
MapObat mapobat;
MapPenyakit mappenyakit;
ListDin listuser;
Set *usernames;
int profit;

int col,row,size,outside;
void LoadUserToListdin(){
    FILE *dataUser;
    dataUser = fopen("src/file/user.csv","r");
    user tempo;
    
    char temp[999];
    CreateListDinUser(&listuser,100);
    fgets(temp,999,dataUser);
    int i=1;
    while(!feof(dataUser)){  
        createUser(&tempo);
        baca(dataUser, "issssfiiififiiiii",';' ,17,&(tempo.id), tempo.username, tempo.password,tempo.role,tempo.riwayat_penyakit,&tempo.suhu_tubuh,&tempo.tekanan_darah_sistolik,&tempo.tekanan_darah_diastolik,&tempo.detak_jantung,&tempo.saturasi_oksigen,&tempo.kadar_gula_darah,&tempo.berat_badan,&tempo.tinggi_badan,&tempo.kadar_kolesterol,&tempo.trombosit,&tempo.banarich,&tempo.aura);
        ListDinUser_insertLast(&listuser,tempo);
        i++;
    }
    fclose(dataUser);
    
}
void loadDenah(){
    FILE *config;
    
    config = fopen("src/file/config.txt","r");
    baca(config,"ii",' ',2,&row,&col);
    baca(config,"ii",' ',2,&size,&outside);
    CreateMatrixDenah(&denah,row,col,size);

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            int id;
            int lanjut=baca(config,"i",' ',1,&id);
            if(id!=0){
                denah.data[i][j].dokter = &ELMT(listuser,ListDinUser_indexFromId(listuser,id));
                int temp=0;
                if(lanjut){
                    while(baca(config,"i",' ',1,&temp))
                    {
                        enqueue(&denah.data[i][j].antrian,&ELMT(listuser,ListDinUser_indexFromId(listuser,temp)));            
                    }
                    if(temp!=0){
                        enqueue(&denah.data[i][j].antrian,&ELMT(listuser,ListDinUser_indexFromId(listuser,temp)));
                    }
                    
                }
            }
        }
    }
    int Inv;
    baca(config,"i",' ',1,&Inv);
    for (int i = 0; i < Inv; i++)
    {
        int idInv;
        baca(config,"i",' ',1,&idInv);
        int j=0;
        int temp;
        int idx=ListDinUser_indexFromId(listuser,idInv);
        while(baca(config,"i",' ',1,&temp))
        {
            ELMT(listuser,idx).obat[j]=temp;
            ELMT(listuser,idx).neffObat++;
            j++;
        }if(temp!=0){
            ELMT(listuser,idx).obat[j]=temp;
            ELMT(listuser,idx).neffObat++;
            j++;        
        }
        
    }
    int obat;
    baca(config,"i",' ',1,&obat);
    for (int i = 0; i < obat; i++)
    {
        int id;
        baca(config,"i",' ',1,&id);
        int temp;
        Stack tempS;
        CreateStack(&tempS);
        int n=0;
        int idx=ListDinUser_indexFromId(listuser,id);
        while(baca(config,"i",' ',1,&temp))
        {
           push(&ELMT(listuser,idx).perut,temp);
           n++;
        }if(temp!=0){
            push(&ELMT(listuser,idx).perut,temp);      
            n++;
        }
        
    }
    fclose(config);
}

void LoadObatPenyakitToMapObatPenyakit(){
    FILE *dataObatPenyakit;
    dataObatPenyakit = fopen("src/file/obat_penyakit.csv","r");
    ObatPenyakitFile tempo;
    char temp[999];
    CreateMapObatPenyakit(&mapobatpenyakit,100);
    fgets(temp,999,dataObatPenyakit);
    while(!feof(dataObatPenyakit)){  
        baca(dataObatPenyakit, "iii",';', 3, &tempo.idObat,&tempo.idPenyakit, &tempo.urutanMinum);
        setObatPenyakit(&mapobatpenyakit, tempo.idPenyakit, tempo.idObat, tempo.urutanMinum);
    }
    fclose(dataObatPenyakit);
}

void LoadObatToMapObat(){
    FILE *dataObat;
    dataObat = fopen("src/file/obat.csv","r");
    ObatEntry tempo;
    char temp[999];
    CreateMapObat(&mapobat,100);
    fgets(temp,999,dataObat);
    while(!feof(dataObat)){  
        baca(dataObat, "is", ';', 2,&tempo.idObat, tempo.namaObat);
        setObat(&mapobat, tempo.idObat, tempo.namaObat);
    }
    fclose(dataObat);

}

void LoadPenyakitToMapPenyakit(){
    FILE *dataPenyakit;
    dataPenyakit = fopen("src/file/penyakit.csv","r");
    penyakit tempo;
    char temp[999];
    CreateMapPenyakit(&mappenyakit,100);
    fgets(temp,999,dataPenyakit);
    float tes;
    while(!feof(dataPenyakit)){  
        baca(dataPenyakit, "isffiiiiiiffiiffiiiiii", ';', 22, &tempo.id_penyakit, tempo.nama_penyakit, &tempo.suhu_tubuh_min, &tempo.suhu_tubuh_max, &tempo.tekanan_darah_sistolik_min,&tempo.tekanan_darah_sistolik_max,
            &tempo.tekanan_darah_diastolik_min,&tempo.tekanan_darah_diastolik_max,&tempo.detak_jantung_min,&tempo.detak_jantung_max,&tempo.saturasi_oksigen_min,&tempo.saturasi_oksigen_max,
            &tempo.kadar_gula_darah_min,&tempo.kadar_gula_darah_max,&tempo.berat_badan_min,&tempo.berat_badan_max,&tempo.tinggi_badan_min,&tempo.tinggi_badan_max,&tempo.kadar_kolesterol_min,&tempo.kadar_kolesterol_max,
            &tempo.trombosit_min, &tempo.trombosit_max);
            setPenyakit(&mappenyakit,tempo);
    }
    fclose(dataPenyakit);
}
void loadUsername(){
    usernames = SetInit();
    for (int i = 0; i < listUserLength(listuser); i++)
    {
        SetAdd(usernames,ELMT(listuser,i).username);
    }
    
}

void save(){
    FILE *dataUser;
    dataUser = fopen("src/file/user.csv","w");
    fprintf(dataUser,"id;username;password;role;riwayat_penyakit;suhu_tubuh;tekanan_darah_sistolik;tekanan_darah_diastolik;detak_jantung;saturasi_oksigen;kadar_gula_darah;berat_badan;tinggi_badan;kadar_kolesterol;trombosit;banarich;aura\n");
    for (int i = 0; i < listUserLength(listuser); i++)
    {
        if(i==listUserLength(listuser)-1){
            fprintf(dataUser,"%d;%s;%s;%s;%s;%f;%d;%d;%d;%f;%d;%f;%d;%d;%d;%d;%d",ELMT(listuser,i).id, ELMT(listuser,i).username, ELMT(listuser,i).password,ELMT(listuser,i).role,ELMT(listuser,i).riwayat_penyakit,ELMT(listuser,i).suhu_tubuh,ELMT(listuser,i).tekanan_darah_sistolik,ELMT(listuser,i).tekanan_darah_diastolik,ELMT(listuser,i).detak_jantung,ELMT(listuser,i).saturasi_oksigen,ELMT(listuser,i).kadar_gula_darah,ELMT(listuser,i).berat_badan,ELMT(listuser,i).tinggi_badan,ELMT(listuser,i).kadar_kolesterol,ELMT(listuser,i).trombosit,ELMT(listuser,i).banarich, ELMT(listuser,i).aura);
        }else{
            fprintf(dataUser,"%d;%s;%s;%s;%s;%f;%d;%d;%d;%f;%d;%f;%d;%d;%d;%d;%d\n",ELMT(listuser,i).id, ELMT(listuser,i).username, ELMT(listuser,i).password,ELMT(listuser,i).role,ELMT(listuser,i).riwayat_penyakit,ELMT(listuser,i).suhu_tubuh,ELMT(listuser,i).tekanan_darah_sistolik,ELMT(listuser,i).tekanan_darah_diastolik,ELMT(listuser,i).detak_jantung,ELMT(listuser,i).saturasi_oksigen,ELMT(listuser,i).kadar_gula_darah,ELMT(listuser,i).berat_badan,ELMT(listuser,i).tinggi_badan,ELMT(listuser,i).kadar_kolesterol,ELMT(listuser,i).trombosit,ELMT(listuser,i).banarich, ELMT(listuser,i).aura);
        }   
    }
    fclose(dataUser);
    FILE *config;
    config = fopen("src/file/config.txt","w");
    fprintf(config,"%d %d\n", row,col);
    fprintf(config,"%d %d\n",size,outside);
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            fprintf(config,"%d",denah.data[i][j].dokter->id);
            if(denah.data[i][j].antrian.size!=0){
                AntrianNode* current = denah.data[i][j].antrian.front;
                for(int a = 0; a < denah.data[i][j].antrian.size; a++){
                    if(a == denah.data[i][j].antrian.size -1){
                        fprintf(config," %d\n", current->data_pasien->id);
                        current = current->next;
                    } else{
                        fprintf(config," %d", current->data_pasien->id);
                        current = current->next;
                    }
                }
            }else{
                fprintf(config,"\n");
            }
        }
    }
    int n=0;
    for (int i = 0; i < listUserLength(listuser); i++)
    {
        if(ELMT(listuser,i).neffObat!=0){
            n++;
        }
    }
    fprintf(config,"%d\n",n);
    for (int i = 0; i < listUserLength(listuser); i++)
    {
        if(ELMT(listuser,i).neffObat!=0){
            fprintf(config,"%d",ELMT(listuser,i).id);
            for (int j = 0; j < ELMT(listuser,i).neffObat; j++)
            {
                if(j==ELMT(listuser,i).neffObat-1){
                    fprintf(config," %d\n",ELMT(listuser,i).obat[j]);
                }else{
                    fprintf(config," %d",ELMT(listuser,i).obat[j]);
                }
            }
            
        }
    }    

    int n1=0;
    for (int i = 0; i < listUserLength(listuser); i++)
    {
        if(!isEmpty(ELMT(listuser,i).perut)){
            n1++;
        }
    }
    fprintf(config,"%d\n",n1);
    for (int i = 0; i < listUserLength(listuser); i++)
    {
        if(!isEmpty(ELMT(listuser,i).perut)){
            fprintf(config,"%d",ELMT(listuser,i).id);
            for (int j = 0; j < length(ELMT(listuser,i).perut); j++)
            {
                if(j== length(ELMT(listuser,i).perut)-1){
                    fprintf(config," %d\n",ELMT(listuser,i).perut.contents[j]);
                }else{
                    fprintf(config," %d",ELMT(listuser,i).perut.contents[j]);
                }
            }
            
        }
    }
}
void sambutan(){
    

    printf("\nLoading");
    for (int i = 0; i < 3; i++) {
        fflush(stdout);
        sleep(1); // jeda 1 detik
        printf(".");
    }
    printf("\n\n");
    printf("\033[1;33m");
    printf("    ███╗   ██╗██╗███╗   ███╗ ██████╗ ███╗   ██╗    ██╗  ██╗ ██████╗ ███████╗██████╗ ██╗████████╗ █████╗ ██╗     \n");
    printf("    ████╗  ██║██║████╗ ████║██╔═══██╗████╗  ██║    ██║  ██║██╔═══██╗██╔════╝██╔══██╗██║╚══██╔══╝██╔══██╗██║     \n");
    printf("    ██╔██╗ ██║██║██╔████╔██║██║   ██║██╔██╗ ██║    ███████║██║   ██║███████╗██████╔╝██║   ██║   ███████║██║     \n");
    printf("    ██║╚██╗██║██║██║╚██╔╝██║██║   ██║██║╚██╗██║    ██╔══██║██║   ██║╚════██║██╔═══╝ ██║   ██║   ██╔══██║██║     \n");
    printf("    ██║ ╚████║██║██║ ╚═╝ ██║╚██████╔╝██║ ╚████║    ██║  ██║╚██████╔╝███████║██║     ██║   ██║   ██║  ██║███████╗\n");
    printf("    ╚═╝  ╚═══╝╚═╝╚═╝     ╚═╝ ╚═════╝ ╚═╝  ╚═══╝    ╚═╝  ╚═╝ ╚═════╝ ╚══════╝╚═╝     ╚═╝   ╚═╝   ╚═╝  ╚═╝╚══════╝\n");
    printf("\033[0m");
}
void initiate(){
    profit=0;
    sambutan();
    LoadUserToListdin();
    loadDenah();
    LoadObatPenyakitToMapObatPenyakit();
    LoadObatToMapObat();
    LoadPenyakitToMapPenyakit();
    loadUsername();
}