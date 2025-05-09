#include "../header/liststatikObat.h"
#include <stdio.h>

/* ********** KONSTRUKTOR ********** */
/* Konstruktor : create List kosong  */
void CreateListStatikObat(ListStatikObat *l){
    for(int i=0;i<CAPACITY;i++){
        l->contents[i].id=MARK;
    }
}
/* I.S. l sembarang */
/* F.S. Terbentuk List l kosong dengan kapasitas CAPACITY */
/* Proses: Inisialisasi semua elemen List l dengan MARK */

/* ********** SELEKTOR (TAMBAHAN) ********** */
/* *** Banyaknya elemen *** */
int listLength(ListStatikObat l){
    int i=0;
    while(ID(l,i)!=MARK&&i<CAPACITY){
        i++;
    }
    // if(i==CAPACITY-1&&ELMT(l,CAPACITY-1)==MARK){return 0;}
    // else if(i==CAPACITY-1&&ELMT(l,CAPACITY-1)!=MARK){return CAPACITY;}
    return i;
}
/* Mengirimkan banyaknya elemen efektif List */
/* Mengirimkan nol jika List kosong */  

/* *** Selektor INDEKS *** */
IdxType getFirstIdx(ListStatikObat l){
    // if(listLength(l)!=0){return IDX_MIN;}
    // return IDX_UNDEF;
    return IDX_MIN;
}
/* Prekondisi : List l tidak kosong */
/* Mengirimkan indeks elemen l pertama */
IdxType getLastIdx(ListStatikObat l){
    // if(listLength(l)!=0){return listLength(l)-1;}
    // return IDX_UNDEF;
    return listLength(l)-1;
}
/* Prekondisi : List l tidak kosong */
/* Mengirimkan indeks elemen l terakhir */

/* ********** Test Indeks yang valid ********** */
boolean isIdxValid(ListStatikObat l, IdxType i){
    if(i>=0&&i<CAPACITY) {return TRUE;}
    return FALSE;
}
/* Mengirimkan TRUE jika i adalah indeks yang valid utk kapasitas List l */
/* yaitu antara indeks yang terdefinisi utk container*/
boolean isIdxEff(ListStatikObat l, IdxType i){
    if(i>=getFirstIdx(l)&&i<=getLastIdx(l)) {return TRUE;}
    return FALSE;
}
/* Mengirimkan TRUE jika i adalah indeks yang terdefinisi utk List l */
/* yaitu antara 0..length(l)-1 */

/* ********** TEST KOSONG/PENUH ********** */
/* *** Test List kosong *** */
boolean isEmpty(ListStatikObat l){
    if(listLength(l)==0) {return TRUE;}
    return FALSE;
}
/* Mengirimkan TRUE jika List l kosong, mengirimkan FALSE jika tidak */
/* *** Test List penuh *** */
boolean isFull(ListStatikObat l){
    if(listLength(l)==CAPACITY) {return TRUE;}
    return FALSE;
}
/* Mengirimkan TRUE jika List l penuh, mengirimkan FALSE jika tidak */

/* ********** MENAMBAH ELEMEN ********** */
/* *** Menambahkan elemen terakhir *** */
void insertFirst(ListStatikObat *l, ElType val){
    if(listLength(*l)+1<=CAPACITY){
        if(isEmpty(*l)==TRUE){
            l->contents[0]=val;
        }
        else{
            for(int i=getLastIdx(*l);0<=i;i--){
                l->contents[i+1]=l->contents[i];
            }
            l->contents[0]=val;
        }
    }
}
/* Proses: Menambahkan val sebagai elemen pertama List */
/* I.S. List l boleh kosong, tetapi tidak penuh */
/* F.S. val adalah elemen pertama l yang baru */
/* *** Menambahkan elemen pada index tertentu *** */
void insertAt(ListStatikObat *l, ElType val, IdxType idx){
    if(listLength(*l)+1<=CAPACITY&&isEmpty(*l)==FALSE&&isIdxValid(*l,idx)==TRUE){
        for(int i=getLastIdx(*l);idx<=i;i--){
            l->contents[i+1]=l->contents[i];
        }
        l->contents[idx]=val;
    }
}
/* Proses: Menambahkan val sebagai elemen pada index idx List */
/* I.S. List l tidak kosong dan tidak penuh, idx merupakan index yang valid di l */
/* F.S. val adalah elemen yang disisipkan pada index idx l */
/* *** Menambahkan elemen terakhir *** */
void insertLast(ListStatikObat *l, ElType val){
    if(listLength(*l)+1<=CAPACITY){
        if(isEmpty(*l)==TRUE){
            l->contents[0]=val;
        }
        else{
            l->contents[getLastIdx(*l)+1]=val;
        }
    }
}
/* Proses: Menambahkan val sebagai elemen terakhir List */
/* I.S. List l boleh kosong, tetapi tidak penuh */
/* F.S. val adalah elemen terakhir l yang baru */