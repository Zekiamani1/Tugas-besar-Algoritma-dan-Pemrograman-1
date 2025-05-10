#include "../../header/Feature/HandlePerintah.h"
extern boolean islogin;
extern user sessioncontext;
void command(){
    char input[max_usn];
    if (islogin==true){
        printf("udah login bjir\n");
        scanf("%s",input);
        if (!strcmpi(input,"logout"))
        {
            logout();
        } else if (!strcmpi(input,"exit"))
        {
            exit(8);
        }

        if(!stricmp(sessioncontext.role,"pasien")){
            //isi dengan function spesifik untuk pasien
            if (!strcmpi(input,"help")){
                menu("pasien");
            }
        }else if(!stricmp(sessioncontext.role,"dokter")){
            //isi dengan function spesifik untuk dokter
            if (!strcmpi(input,"help")){
                menu("dokter");
            }
        }
        else if(!stricmp(sessioncontext.role,"manager")){
            if (!strnicmp(input,"lihat",5))
            {
                LihatUser(&input[5]);
            }else if (!strnicmp(input,"cari",4))
            {
                CariUser(&input[4]);
            }
            else if (!strcmpi(input,"help")){
                menu("manager");
            }
        }
    }
    else{
        printf("login dulu\n");
        scanf("%s",input);
        if (!strcmpi(input,"login"))
        {
            login();
        } else if (!strcmpi(input,"exit"))
        {
            exit(8);
        } else if (!strcmpi(input,"help")){
            menu("NL");
        }else if (!strcmpi(input,"regis"))
        {
            regis();
        }else if (!strcmpi(input,"lupa_password"))
        {
            LupaPassword();
        }
    }
}
void menu(char role[]){
    //belum semua
    if(!strcmpi(role,"NL")){
        printf("=========== HELP ===========\n\nKamu belum login sebagai role apapun. Silahkan login terlebih dahulu.\n\n1. LOGIN: Masuk ke dalam akun yang sudah terdaftar\n2. REGISTER: Membuat akun baru\n3. LUPA_PASSWORD: jika anda lupa password akun anda\n4. EXIT: keluar dari program\n5. HELP: menampilkan command list\n");
    }else if(!strcmpi(role,"pasien")){
        printf("=========== HELP ===========\n\n1. LOGOUT: Keluar dari akun ini\n2. EXIT: keluar dari program\n3. HELP: menampilkan command list\n");
    }else if(!strcmpi(role,"dokter")){
        printf("=========== HELP ===========\n\n1. LOGOUT: Keluar dari akun ini\n2. EXIT: keluar dari program\n3. HELP: menampilkan command list\n");

    }else if(!strcmpi(role,"manager")){
        printf("=========== HELP ===========\n\n1. LOGOUT: Keluar dari akun ini\n2. EXIT: keluar dari program\n3. HELP: menampilkan command list\n");
    }
}