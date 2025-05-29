#ifndef STACK_H
#define STACK_H

#include "../Feature/boolean.h"

#define CAP 100
#define UNDEF -1

typedef int ElType;         //elemen stack
/*Stack dengan array statik*/
typedef struct{
    ElType contents[CAP];   //tempat penyimpanan elemen
    int topIdx;             //Idx elemen teratas
}Stack;

#define IDX_TOP(s) (s).topIdx
#define TOP(s) (s).contents[(s).topIdx]

void CreateStack(Stack *s);
/*I.S. Sembarang
 F.S. Membuat sebuah Stack s yang kosong berkapasitas CAPACITY
 jadi indeksnya antara 0..CAPACITY-1
 Ciri Stack kosong: idxTop bernilai IDX_UNDEF*/

ElType top(Stack s);
/*Prekondisi: s tidak kosong.
  Mengirim elemen terdepan s, yaitu s.buffer[q.idxTop].*/
int length(Stack s);
/*Mengirim jumlah elemen s saat ini*/
boolean isEmpty(Stack s);
/*Mengirim true jika s kosong: lihat definisi di atas*/
boolean isFull(Stack s);
/*Mengirim true jika penyimpanan s penuh*/

/**** Menambahkan sebuah elemen ke Stack ****/
void push(Stack *s,ElType val);
/*Menambahkan val sebagai elemen Stack s.
 I.S. s mungkin kosong, tidak penuh
 F.S. val menjadi TOP yang baru, TOP bertambah 1*/

/**** Menghapus sebuah elemen Stack ****/
void pop(Stack *s,ElType *val);
/*Menghapus X dari Stack S.
 I.S. S tidak mungkin kosong
 F.S. X adalah nilai elemen TOP yang lama, TOP berkurang 1*/

void printStack(Stack s);
/*Mencetak Stack s
 I.S. S terdefinisi, mungkin kosong
 F.S. S tercetak di terminal dengan format:
 elemen1 -> elemen2 -> elemen3 -> ...*/


#endif