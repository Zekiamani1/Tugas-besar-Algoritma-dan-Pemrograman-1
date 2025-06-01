#include "../../header/Feature/HandlePerintah.h"
extern boolean islogin;
extern user *sessioncontext;
extern ListDin listuser;
extern Matrix denah;
void command(){
    char input[max_usn];
    if (islogin==true){
        printf("\n============= Hai %s apa yang anda ingin lakukan =============\n",sessioncontext->username);
        printf(">>>>");
        scanf("%s",input);
        if (!strcmpci(input,"logout"))
        {
            logout();
            return;
        } else if (!strcmpci(input,"exit"))
        {
            printf("sampai jumpa lagi %s\n", sessioncontext->username);
            save();
            exit(0);
        }else if (!strcmpci(input,"denah"))
        {
            PrintDenah(&denah);
        }else if (!strncmpci(input,"ruangan",7))
        {
            int row=UbahKodeRuangKeIdxRow(&input[8]);
            int col = UbahKodeRuangKeIdxCol(&input[8]);
            PrintRuang(denah.data[row][col]);
        }else if (!strcmpci(input,"lihat_dompet"))
        {
            lihatDompet(*sessioncontext);
        }else if (!strcmpci(input,"GACHA"))
        {
            GACHA(sessioncontext);
        }else if (!strcmpci(input,"leaderboard"))
        {
            leaderboard();
        }else if (!strcmpci(input,"dingin"))
        {
            dingin();
        }

        if(!strcmpci(sessioncontext->role,"pasien")){
            if (!strcmpci(input,"help")){
                menu("pasien");
            }else if (!strcmpci(input,"ANTRIAN")){
                antrian_saya(&denah,sessioncontext->id);
            }else if (!strcmpci(input,"Daftar_Checkup")){
                daftar_checkup(&denah,sessioncontext);
            
            }else if (!strcmpci(input,"MINUM_OBAT")){
                minumobat(sessioncontext);
            }else if (!strcmpci(input,"PENAWAR")){
                minumpenawar(sessioncontext);
            }else if (!strcmpci(input,"PULANGDOK")){
                boolean pulang=pulangdok(sessioncontext);
                if(pulang){
                    int row,col;
                    findPatientPositionOnMatrix(&denah,sessioncontext->id,&row,&col);
                    if(row!=-1 && col!=-1) {
                        dequeue(&(denah.data[row][col].antrian));
                        sessioncontext->riwayat_penyakit[0]='\0';
                        sessioncontext->suhu_tubuh=0;
                        sessioncontext->tekanan_darah_sistolik=0;
                        sessioncontext->tekanan_darah_diastolik=0;
                        sessioncontext->detak_jantung=0;
                        sessioncontext->saturasi_oksigen=0;
                        sessioncontext->kadar_gula_darah=0;
                        sessioncontext->berat_badan=0;
                        sessioncontext->tinggi_badan=0;
                        sessioncontext->kadar_kolesterol=0;
                        sessioncontext->trombosit=0;
                        printf("silahkan pulang\n");
                        denah.data[row][col].dokter->aura++;
                    }
                    else {
                        printf("lu gaada dalam antrian manapun... pulang aja...\n");
                    }
                } else{
                    printf("lu minum aja ga betul -_-\n");
                }
            }else{
                printf("Command tidak ditemukan. Silahkan coba lagi.\n");
            } 

        }else if(!strcmpci(sessioncontext->role,"dokter")){
            char *room=CariKodeDariDokter(&denah,sessioncontext->username);
            int row=UbahKodeRuangKeIdxRow(room);
            int col= UbahKodeRuangKeIdxCol(room);
            ruang currentRoom=denah.data[row][col];
            if (!strcmpci(input,"help")){
                menu("dokter");
            }else if (!strcmpci(input,"DIAGNOSIS")){
                user *pasien=peekQueue(&currentRoom.antrian);
                if(pasien!=0){
                DIAGNOSIS(pasien);
            }else{
                printf("Tidak ada pasien untuk diperiksa!\n");
            }
            }else if (!strcmpci(input,"NGOBATIN")){
                user *pasien=peekQueue(&currentRoom.antrian);
                if(pasien!=0){
                NGOBATIN(pasien);
            }else{
                printf("Tidak ada pasien untuk diobatin!\n");
            }
            }else{
                printf("Command tidak ditemukan. Silahkan coba lagi.\n");
            } 
        }
        else if(!strcmpci(sessioncontext->role,"manager")){
            if (!strncmpci(input,"lihat",5))
            {
                LihatUser(&input[6]);
            }else if (!strncmpci(input,"cari",4))
            {
                CariUser(&input[5]);
            }else if (!strcmpci(input,"help")){
                menu("manager");
            }else if (!strcmpci(input,"SEMUA_ANTRIAN")){
                PrintSemuaAntrian(&denah);
            }else if (!strcmpci(input,"Tambah_dokter")){
                TambahDokter();
            }else if (!strcmpci(input,"ASSIGN_DOKTER")){
                char username[max_usn];
                char kode[max_usn];
                printf("Username: ");
                scanf("%s", username);
                int idx=ListDinUser_indexFromName(listuser,username);
                if(idx>=0){
                   user *dokter = &ELMT(listuser,idx); 
                    printf("Ruangan: ");
                    scanf("%s", kode);
                    int col = UbahKodeRuangKeIdxCol(kode);
                    int row = UbahKodeRuangKeIdxRow(kode);
                    AssignDokter(&denah.data[row][col],dokter);
                } else{
                    printf("tidak ada dokter bernama %s",username);
                }
            }else if(!strcmpci(input,"finansial"))
            {
                lihat_finansial();
            }else{
                printf("Command tidak ditemukan. Silahkan coba lagi.\n");
            } 
        }
    }else{
        printf(">>>>");
        scanf("%s",input);
        if (!strcmpci(input,"login"))
        {
            login();
        } else if (!strcmpci(input,"exit"))
        {
            printf("sampai jumpa lagi\n");
            save();
            exit(0);
        } else if (!strcmpci(input,"help")){
            menu("NL");
        }else if (!strcmpci(input,"REGISTER"))
        {
            regis();
        }else if (!strcmpci(input,"lupa_password"))
        {
            LupaPassword();
        }else{
            printf("Command tidak ditemukan. Silahkan coba lagi.\n");
        } 
    }
}
void menu(char role[]){
    if(!strcmpci(role,"NL")){
        printf("=========== HELP ===========\n\nKamu belum login sebagai role apapun. Silahkan login terlebih dahulu.\n\n1. LOGIN: Masuk ke dalam akun yang sudah terdaftar\n2. REGISTER: Membuat akun baru\n3. LUPA_PASSWORD: jika anda lupa password akun anda\n4. EXIT: keluar dari program\n5. HELP: menampilkan command list\n");
    }else if(!strcmpci(role,"pasien")){
        printf("=========== HELP ===========\n\n1. LOGOUT: Keluar dari akun ini\n2. EXIT: keluar dari program\n3. HELP: menampilkan command list\n4.ANTRIAN: untuk menampilkan informasi antrian anda jika sudah daftar checkup \n5. Daftar_Checkup: untuk mendaftarkan diri untuk melakukan checkup\n6. MINUM_OBAT: untuk meminum obat yang diberikan dokter \n7. PENAWAR: untuk memmuntahkan kemabli obat jika anda salah minum obat\n8. PULANGDOK: minta izin kepada dokter untuk pulang\n9. Denah: untuk menampilkan denah rumah sakit\n10. ruangan_kode: untuk menampilkan informasi sebuah rungan, kode diisi dengan kode ruangan misal 'ruangan_A2'\n11. lihat_dompet: untuk melihat dompet anda\n12. GACHA: untuk melakukan gacha banarich\n13. leaderboard: untuk melihat leaderboard banarich semua user\n14. dingin: untuk melihat leaderboard dokter terdingin\n");
    }else if(!strcmpci(role,"dokter")){
        printf("=========== HELP ===========\n\n1. LOGOUT: Keluar dari akun ini\n2. EXIT: keluar dari program\n3. HELP: menampilkan command list\n4. Diagnosis: untuk mendiagnosis pasien yang ada di barisan terdepan\n5. Ngobatin: untuk mengobati pasien terdepan di antrian\n6. Denah: untuk menampilkan denah rumah sakit\n7. ruangan_kode: untuk menampilkan informasi sebuah rungan, kode diisi dengan kode ruangan misal 'ruangan_A2'\n8. Lihat_dompet: untuk melihat dompet anda\n9. GACHA: untuk melakukan gacha banarich\n10. leaderboard: untuk melihat leaderboard banarich semua user\n11. dingin: untuk melihat leaderboard aura dokter\n12. finansial: untuk melihat laporan keuangan rumah sakit\n");

    }else if(!strcmpci(role,"manager")){
        printf("=========== HELP ===========\n\n1. LOGOUT: Keluar dari akun ini\n2. EXIT: keluar dari program\n3. HELP: menampilkan command list\n4. lihat: untuk menampilkan daftar user, gunakan dengan nama role yang diingikan lihat_dokter untuk menampilkan dokter saja, lihat_pasien untuk menampilkan pasien saja, dan lihat_user untuk menampilkan semua user. \n5. cari: untuk mecari user berdasarkan nama atau id, gunakan format seperti command lihat, yaitu seperti cari_dokter,atau cari_user\n6. SEMUA_ANTRIAN: menampilkan semua antrian pada semua ruangan \n7.Tambah_dokter: untuk menambahkan user dokter baru \n8.ASSIGN_DOKTER: untuk meng-assign user ke sebuah ruangan\n9. Denah: untuk menampilkan denah rumah sakit\n10. ruangan_kode: untuk menampilkan informasi sebuah rungan, kode diisi dengan kode ruangan misal 'ruangan_A2'\n11. Lihat_dompet: untuk melihat dompet anda\n12. GACHA: untuk melakukan gacha banarich\n13. leaderboard: untuk melihat leaderboard banarich semua user\n14. dingin: untuk melihat leaderboard aura dokter\n15. finansial: untuk melihat laporan keuangan rumah sakit\n16. finansial: untuk melihat laporan keuangan rumah sakit\n");
    }
}

void leaderboard(){
    ListDinUser_sortbanarich(&listuser,false);
    printf("=========== LEADERBOARD Nimons Terkaya🤑🤑🤑🤑🤑 ===========\n");
    printlist(listuser,2);
}
void dingin(){
    ListDin temp;
    CreateListDinUser(&temp,CAPACITY(listuser));
    for (int i = 0; i < listUserLength(listuser); i++)
    {
        if(!(strcmpci(ELMT(listuser,i).role,"dokter"))){
            ListDinUser_insertLast(&temp,ELMT(listuser,i));
        }
    }
    ListDinUser_sortaura(&temp,false);
    printf("=========== LEADERBOARD Dokter Terdingin🥶🥶🥶🥶🥶 ===========\n");
    printlist(temp,3);
    dealocateListUser(&temp);
}


