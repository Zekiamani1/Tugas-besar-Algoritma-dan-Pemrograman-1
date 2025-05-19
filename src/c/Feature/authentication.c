#include "../../header/Feature/authentication.h"
boolean islogin=false;
user sessioncontext;
extern ListDin listuser;
void regis(){
    //tinggal validasi
    user userbaru;
    createUser(&userbaru);
    char usn[max_usn];
    char pass[max_usn];
    scanf("%s",usn);
    scanf("%s",pass);
    userbaru.id=listUserLength(listuser);
    strcpy(userbaru.username,usn);
    strcpy(userbaru.password,pass);
    strcpy(userbaru.role,"pasien");
    printf("\n\n");
    ListDinUser_sort(&listuser,1);
    userbaru.id=ELMT(listuser,ListDinUser_getLastIdx(listuser)).id + 1;
    ListDinUser_insertLast(&listuser,userbaru);
    
}
void login(){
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
            usercopy(ELMT(listuser,idx),&sessioncontext);
        }
        else{
            islogin=false;
        }
    } else{
        islogin=false;
    }
}
void logout(){
    islogin=false;
}
void LupaPassword(){
    char username[max_usn];
    scanf("%s",username);
    int idx=ListDinUser_indexFromName(listuser,username);
    if(idx!=IDX_UNDEF){
        char kode[(strlen(username)* 2 )];
        char *encode=RLE(ELMT(listuser,idx).username);
        scanf("%s",kode);
        if(!(strcmpi(kode,encode))){
            printf("Halo, %s silahkan daftarkan ulang password anda:",ELMT(listuser,idx).username);
            char pass[max_usn];
            scanf("%s",pass);
            strcpy(ELMT(listuser,idx).password,pass);
            printf("Daftar ulang password berhasil, silahkan melakukan login\n");
        }
        else{
            printf("kode unik salah");
        }
    }
    else{
        printf("username tidak terdaftar");
    }
}
