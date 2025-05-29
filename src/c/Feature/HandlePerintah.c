#include "../../header/Feature/HandlePerintah.h"
extern boolean islogin;
extern user *sessioncontext;
extern ListDin listuser;
extern Matrix denah;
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
        }else if (!strcmpi(input,"lihat_denah"))
        {
            PrintDenah(&denah);
        }else if (!strnicmp(input,"lihat_ruangan",13))
        {
            int row=UbahKodeRuangKeIdxRow(&input[14]);
            int col = UbahKodeRuangKeIdxCol(&input[14]);
            PrintRuang(denah.data[row][col]);
        }

        if(!stricmp(sessioncontext->role,"pasien")){
            //isi dengan function spesifik untuk pasien
            if (!strcmpi(input,"help")){
                menu("pasien");
            }else if (!strcmpi(input,"ANTRIAN")){
                antrian_saya(&denah,sessioncontext->id);
            }else if (!strcmpi(input,"Daftar_Checkup")){
                daftar_checkup(&denah,sessioncontext);
            
            }else if (!strcmpi(input,"MINUM_OBAT")){
                minumobat(sessioncontext);
            }else if (!strcmpi(input,"PENAWAR")){
                minumpenawar(sessioncontext);
            }else if (!strcmpi(input,"PULANGDOK")){
                boolean pulang=pulangdok(sessioncontext);
                if(pulang){
                    printf("silahkan pulang\n");
                    int row,col;
                    findPatientPositionOnMatrix(&denah,sessioncontext->id,&row,&col);
                    dequeue(&(denah.data[row][col].antrian));
                    PrintSemuaAntrian(&denah);
                } else{
                    printf("lu minum aja ga betul -_-\n");
                }
            }

        }else if(!stricmp(sessioncontext->role,"dokter")){
            char *room=CariKodeDariDokter(&denah,sessioncontext->username);
            int row=UbahKodeRuangKeIdxRow(room);
            int col= UbahKodeRuangKeIdxCol(room);
            ruang currentRoom=denah.data[row][col];
            if (!strcmpi(input,"help")){
                menu("dokter");
            }else if (!strcmpi(input,"DIAGNOSIS")){
                user *pasien=peekQueue(&currentRoom.antrian);
                DIAGNOSIS(pasien);
            }else if (!strcmpi(input,"NGOBATIN")){
                user *pasien=peekQueue(&currentRoom.antrian);
                NGOBATIN(pasien);
            }
        }
        else if(!stricmp(sessioncontext->role,"manager")){
            if (!strnicmp(input,"lihat",5))
            {
                LihatUser(&input[5]);
            }else if (!strnicmp(input,"cari",4))
            {
                CariUser(&input[4]);
            }else if (!strcmpi(input,"help")){
                menu("manager");
            }else if (!strcmpi(input,"SEMUA_ANTRIAN")){
                PrintSemuaAntrian(&denah);
            }else if (!strcmpi(input,"Tambah_dokter")){
                TambahDokter();
            }else if (!strcmpi(input,"ASSIGN_DOKTER")){
                char username[max_usn];
                char kode[max_usn];
                printf("Username: ");
                scanf("%s", username);
                int idx=ListDinUser_indexFromName(listuser,username);
                if(idx>=0){
                   user dokter = ELMT(listuser,idx); 
                    printf("Ruangan: ");
                    scanf("%s", kode);
                    int col = UbahKodeRuangKeIdxCol(kode);
                    int row = UbahKodeRuangKeIdxRow(kode);
                    AssignDokter(&denah.data[row][col],dokter);
                    PrintRuang(denah.data[row][col]);
                } else{
                    printf("tidak ada dokter bernama %s",username);
                }
            } 
        }
    }else{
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