#include "header/Feature/initiate.h"
#include "header/Feature/HandlePerintah.h"
int main(){
    initiate();
    printf("=============Selamat Datang=============\nSilahkan Login terlebih dahulu\nGunakan perintah 'login' atau lihat menu dengan 'help'\n");
    while(1){
        command();
    }
}