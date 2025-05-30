#include "../../header/Feature/manajerial.h"
extern ListDin listuser;
extern Set *usernames;
void TambahDokter(){
    printf("\n====================Tambah Dokter====================\n");
    user userbaru;
    createUser(&userbaru);
    char usn[max_usn];
    char pass[max_usn];
    char spesialisasi[max_usn];
    printf("username: ");
    scanf("%s",usn);
    while(SetContains(usernames,usn) && strcmpci(usn,"tidak")){
        printf("username ini telah digunakan\ntolong gunakan username lain atau ketikkan 'tidak' jika ingin kembali ke menum utama\nusername: ");
        scanf("%s",usn);
    } if (strcmpci(usn,"tidak")){
        printf("password: ");
        scanf("%s",pass);
        userbaru.id=listUserLength(listuser);
        strcpy(userbaru.username,usn);
        strcpy(userbaru.password,pass);
        strcpy(userbaru.role,"dokter");
        strcpy(userbaru.spesialisasi,spesialisasi);
        printf("\n\n");
        ListDinUser_sort(&listuser,1);
        userbaru.id=ELMT(listuser,ListDinUser_getLastIdx(listuser)).id + 1;
        ListDinUser_insertLast(&listuser,userbaru);
        SetAdd(usernames,usn);
        printf("dokter %s telah ditambahkan\n", usn);
    }   
}
void LihatUser(char role[]){
    ListDin temp;
    if(!(strcmp(role,"user"))){
        ListDinUser_copyList(listuser,&temp);
    }else{
        CreateListDinUser(&temp,CAPACITY(listuser));
        for (int i = 0; i < listUserLength(listuser); i++)
        {
            if(!(strcmpci(ELMT(listuser,i).role,role))){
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
    printlist(temp);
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
            if(!(strcmpci(ELMT(listuser,i).role,role))){
                ListDinUser_insertLast(&temp,ELMT(listuser,i));
            }
        }
    }
    printf("cari berdasarkan apa?\n1. ID\n2. Nama\n");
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
            printf("user tidak ditemukan\n\n");
        }
    } else if(base==2){
        char nama[max_usn];
        printf("masukkan nama:\n");
        scanf("%s", nama);
        int idx=ListDinUser_indexFromName(temp,nama);
        if(idx!=IDX_UNDEF){
            ListDinUser_insertLast(&hasil,ELMT(temp,idx));
        } else{
            printf( "user tidak ditemukan\n");
        }
    } else if(base==3 && !(strcmp(role,"pasien"))){
        char penyakit[max_usn];
        printf("masukkan nama penyakit: ");
        scanf("%s", penyakit);
        for (int i = 0; i < listUserLength(temp); i++)
        {
            if(!(strcmpci(ELMT(temp,i).riwayat_penyakit,penyakit))){
                ListDinUser_insertLast(&hasil,ELMT(temp,i));
            }
        }
        if(listUserLength(hasil)==0){
            printf("ga ada wok\n");
        }
    }else{
            printf("pilihan tidak ada\n");
        }
    if(listUserLength(hasil)!=0){
        printlist(hasil);
    }
    dealocateListUser(&temp);
    dealocateListUser(&hasil);
}