#include"../../header/Feature/banarich.h"
extern int profit;
int seed=11;
void lihatDompet(user pengguna){
    printf("Banarich milik kamu saat ini adalah %d Banarich\n",pengguna.banarich);
}
void s_rand(){
    seed=120;
}
void GACHA(user *pengguna){
    seed= abs(((seed*1103515245 + 12345) % (2<<31 - 1)) % 30);

    //animasi🤑
    char *symbols[] = {"🍒", "🍋", "🤑", "⭐", "💎", "7", "🍀"};
    printf("GACHA SLOT: [   ]\r");
    fflush(stdout);

    for (int spin = 0; spin < 15; spin++) {
        printf("GACHA SLOT: [");
        for (int i = 0; i < 3; i++) {
            int idx = (seed + spin * (i + 3) + i) % 7;
            printf("%s", symbols[idx]);
        }
        printf("]\r");
        fflush(stdout);
        usleep(100000); 
    }
    printf("GACHA SLOT: [");
    for (int i = 0; i < 3; i++) {
        printf("%s", symbols[2]);
    }
    printf("]\n");
    printf("GACOR! Kamu MENANG %d Banarich!\n", seed);
    pengguna->banarich+=seed;
}
void lihat_finansial(){
    printf("Total profit yang didapatkan rumah sakit adalah %d\n", profit);
}