#include "../../header/ADT/stack.h"
#include <stdio.h>

void CreateStack(Stack *s){
    IDX_TOP(*s)=UNDEF;
}
/*I.S. Sembarang
 F.S. Membuat sebuah Stack s yang kosong berkapasitas CAPACITY
 jadi indeksnya antara 0..CAPACITY-1
 Ciri Stack kosong: idxTop bernilai IDX_UNDEF*/

int length(Stack s){
    return (IDX_TOP(s)+1);
}
/*Mengirim jumlah elemen s saat ini*/
boolean isEmpty(Stack s){
    if(IDX_TOP(s)==UNDEF)return true;
    return false;
}
/*Mengirim true jika s kosong: lihat definisi di atas*/
boolean isFull(Stack s){
    if(IDX_TOP(s)==CAP-1)return true;
    return false;
}
/*Mengirim true jika penyimpanan s penuh*/

/**** Menambahkan sebuah elemen ke Stack ****/
void push(Stack *s,ElType val){
    IDX_TOP(*s)++;
    TOP(*s)=val;
}
/*Menambahkan val sebagai elemen Stack s.
 I.S. s mungkin kosong, tidak penuh
 F.S. val menjadi TOP yang baru, TOP bertambah 1*/

/**** Menghapus sebuah elemen Stack ****/
void pop(Stack *s,ElType *val){
    *val=TOP(*s);
    IDX_TOP(*s)--;
}
/*Menghapus X dari Stack S.
 I.S. S tidak mungkin kosong
 F.S. X adalah nilai elemen TOP yang lama, TOP berkurang 1*/

void printStack(Stack s){
    for(int i=0;i<=IDX_TOP(s);i++){
        if(i==IDX_TOP(s)){
            printf("%d\n",s.contents[i]);
        }
        else {
            printf("%d -> ",s.contents[i]);
        }
    }
}
/*Mencetak Stack s
 I.S. S terdefinisi, mungkin kosong
 F.S. S tercetak di terminal dengan format:
 elemen1 -> elemen2 -> elemen3 -> ...*/
