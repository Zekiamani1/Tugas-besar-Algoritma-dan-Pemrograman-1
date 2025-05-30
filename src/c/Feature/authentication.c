#include "../../header/Feature/authentication.h"
boolean islogin=false;
user *sessioncontext;
extern ListDin listuser;
extern Set *usernames;
void regis(){
    printf("\n====================Registrasi====================\n");
    user userbaru;
    createUser(&userbaru);
    char usn[max_usn];
    char pass[max_usn];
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
        strcpy(userbaru.role,"pasien");
        printf("\n\n");
        ListDinUser_sort(&listuser,1);
        userbaru.id=ELMT(listuser,ListDinUser_getLastIdx(listuser)).id + 1;
        ListDinUser_insertLast(&listuser,userbaru);
        SetAdd(usernames,usn);
        printf("Registerasi berhasil, silahkan login\n");
    } 
}
void login(){
    printf("\n====================Login====================\n");
    char usn[max_usn];
    char pass[max_usn];
    printf("username: ");
    scanf("%s",usn);
    printf("password: ");
    scanf("%s",pass);
    int idx=ListDinUser_indexFromName(listuser,usn);
    if(idx!=IDX_UNDEF){
        if(!strcmp(ELMT(listuser,idx).password,pass)){
            islogin=true;
            sessioncontext=&ELMT(listuser,idx);
            printf("login berhasil\n");
            return;
        }
        printf("password salah\n");
    }
    printf("username tidak ditemukan\n");
}
void logout(){
    islogin=false;
    printf("berhasil logout\nsampai jumpa %s\n",sessioncontext->username);
}
void LupaPassword(){
        printf("\n====================Lupa Password====================\n");
        printf("Username: ");
    char username[max_usn];
    scanf("%s",username);
    int idx=ListDinUser_indexFromName(listuser,username);
    if(idx!=IDX_UNDEF){
        char kode[(strlen(username)* 2 )];
        char *encode=RLE(ELMT(listuser,idx).username);
        printf("Kode unik: ");
        scanf("%s",kode);
        if(!(strcmpci(kode,encode))){
            printf("Halo, %s silahkan daftarkan ulang password anda:",ELMT(listuser,idx).username);
            char pass[max_usn];
            scanf("%s",pass);
            strcpy(ELMT(listuser,idx).password,pass);
            printf("Daftar ulang password berhasil, silahkan melakukan login\n");
        }
        else{
            printf("kode unik salah\n");
        }
    }
    else{
        printf("username tidak terdaftar\n");
    }
}
