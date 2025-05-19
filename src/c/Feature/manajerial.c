#include "../../header/Feature/manajerial.h"
extern ListDin listuser;
void TambahDokter(){
    user userbaru;
    createUser(&userbaru);
    char usn[max_usn];
    char pass[max_usn];
    char spesialisasi[max_usn];
    printf("username: ");
    scanf("%s",usn);
    printf("password: ");
    scanf("%s",pass);
    printf("spesialisasi: ");
    scanf("%s",spesialisasi);
    userbaru.id=listUserLength(listuser);
    strcpy(userbaru.username,usn);
    strcpy(userbaru.password,pass);
    strcpy(userbaru.role,"dokter");
    strcpy(userbaru.spesialisasi,spesialisasi);
    printf("\n\n");
    ListDinUser_sort(&listuser,1);
    userbaru.id=ELMT(listuser,ListDinUser_getLastIdx(listuser)).id + 1;
    ListDinUser_insertLast(&listuser,userbaru);
}
void LihatUser(char role[]){
    ListDin temp;
    if(!(strcmp(role,"user"))){
        ListDinUser_copyList(listuser,&temp);
    }else{
        CreateListDinUser(&temp,CAPACITY(listuser));
        for (int i = 0; i < listUserLength(listuser); i++)
        {
            if(!(strcmpi(ELMT(listuser,i).role,role))){
                ListDinUser_insertLast(&temp,ELMT(listuser,i));
            }
        }
    }
    printf("urutkan berdasarkan apa?\n1. ID\n2. Nama\n");
    int base,urutan;
    scanf("%d", &base);
    printf("urutkan sort?\n1. ASC\n2. DESC\n");
    scanf("%d", &urutan);
    if (base==1){
        ListDinUser_sort(&temp,urutan);
    }else{
        ListDinUser_sortl(&temp,urutan);
    }
    for (int i = 0; i < listUserLength(temp); i++)
    {
        printf("%d %s %s %s %s %f %d %d %d %f %d %f %d %d %d %d\n",ELMT(temp,i).id, ELMT(temp,i).username, ELMT(temp,i).password,ELMT(temp,i).role,ELMT(temp,i).riwayat_penyakit,ELMT(temp,i).suhu_tubuh,ELMT(temp,i).tekanan_darah_sistolik,ELMT(temp,i).tekanan_darah_diastolik,ELMT(temp,i).detak_jantung,ELMT(temp,i).saturasi_oksigen,ELMT(temp,i).kadar_gula_darah,ELMT(temp,i).berat_badan,ELMT(temp,i).tinggi_badan,ELMT(temp,i).kadar_kolesterol,ELMT(temp,i).kadar_kolesterol_ldl,ELMT(temp,i).trombosit);
    }
    dealocateListUser(&temp);
}
void CariUser(char role[]){
    ListDin temp,hasil;
    CreateListDinUser(&hasil,CAPACITY(listuser));
    CreateListDinUser(&temp,CAPACITY(listuser));
    if(!(strcmp(role,"user"))){
        ListDinUser_copyList(listuser,&temp);
    }else{
        for (int i = 0; i < listUserLength(listuser); i++)
        {
            if(!(strcmpi(ELMT(listuser,i).role,role))){
                ListDinUser_insertLast(&temp,ELMT(listuser,i));
            }
        }
    }
    printlist(temp);
    printf("cari berdasarkan apa?\n1. ID\n 2. Nama\n");
    if(!(strcmp(role,"pasien"))){
        printf("3. penyakit\n");
    }
    int base;
    scanf("%d", &base);
    if(base==1){
        int id;
        printf("masukkan id:\n");
        scanf("%d", &id);
        int idx=ListDinUser_indexFromId(temp,id);
        if(idx!=IDX_UNDEF){
            ListDinUser_insertLast(&hasil,ELMT(temp,idx));
        } else{
            printf("ga ada\n");
        }
    } else if(base==2){
        char nama[max_usn];
        printf("masukkan nama:\n");
        scanf("%s", nama);
        int idx=ListDinUser_indexFromName(temp,nama);
        if(idx!=IDX_UNDEF){
            ListDinUser_insertLast(&hasil,ELMT(temp,idx));
        } else{
            printf("ga ada\n");
        }
    } else if(base==3 && !(strcmp(role,"pasien"))){
        char penyakit[max_usn];
        printf("masukkan nama penyakit:\n");
        scanf("%s", penyakit);
        for (int i = 0; i < listUserLength(temp); i++)
        {
            if(!(strcmpi(ELMT(temp,i).riwayat_penyakit,penyakit))){
                ListDinUser_insertLast(&hasil,ELMT(temp,i));
            }
        }
        if(listUserLength(hasil)==0){
            printf("ga ada wok");
        }
    } else{
            printf("nguwawor");
        }
    printlist(hasil);
    dealocateListUser(&temp);
    dealocateListUser(&hasil);
}