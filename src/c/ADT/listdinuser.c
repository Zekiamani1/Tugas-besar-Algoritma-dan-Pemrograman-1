#include "../../header/ADT/listdinuser.h"

void CreateListDinUser(ListDin *l, int capacity){
    CAPACITY(*l)=capacity;
    BUFFER(*l)=(user *)malloc(capacity* sizeof(user));
    NEFF(*l)=0;
}

void dealocateListUser(ListDin *l){
    CAPACITY(*l)=0; 
    NEFF(*l)=0;
    free(BUFFER(*l));
}
int listUserLength(ListDin l){
    return NEFF(l);
}
IdxType ListDinUser_getFirstIdx(ListDin l){
    return 0;
}
IdxType ListDinUser_getLastIdx(ListDin l){
    return NEFF(l)-1;
}
/* ********** Test Indeks yang valid ********** */
boolean ListDinUser_isIdxValid(ListDin l, IdxType i){
    if(0<=i && i<CAPACITY(l)){
        return true;
    }else{
        return false;
    }
}
boolean ListDinUser_isIdxEff(ListDin l, IdxType i){
    if(0<=i && i<NEFF(l)){
        return true;
    }else{
        return false;
    }

}
boolean ListDinUser_isEmpty(ListDin l){
    if(NEFF(l)==0){
        return true;
    } else{
        return false;
    }
}
boolean ListDinUser_isFull(ListDin l){
    if(NEFF(l)==CAPACITY(l)){
        return true;
    } else{
        return false;
    }
}
boolean isListEqual(ListDin l1, ListDin l2){
    boolean cek=true;
    if(listUserLength(l1)!=listUserLength(l2)){
    cek=false;
    } 
    else{
    for (int i = 0; i < listUserLength(l1); i++)
    {
        if(!UserIsEqual(ELMT(l1,i),ELMT(l2,i))){
            cek = false;
        }
    }
    
    }
    return cek;
}
IdxType ListDinUser_indexFromId(ListDin l, int val){
    for (int i = 0; i < listUserLength(l); i++)
    {
        if (ELMT(l,i).id==val)
        {
            return i;
        }
    }
    return IDX_UNDEF;
}
IdxType ListDinUser_indexFromName(ListDin l, char name[]){
        for (int i = 0; i < listUserLength(l); i++)
        {
            if (!(strcmpci(ELMT(l,i).username,name)))
            {
                return i;
            }
        }
        return IDX_UNDEF;
    }

void ListDinUser_copyList(ListDin lIn, ListDin *lOut){
    CreateListDinUser(lOut,CAPACITY(lIn));
    NEFF(*lOut)=NEFF(lIn);
    for (int i = 0; i < listUserLength(lIn); i++)
    {
        usercopy(ELMT(lIn,i),&ELMT(*lOut,i));
    }
}
void ListDinUser_sortl(ListDin *l, boolean asc){
    user temp;
    if(asc==1){    
        for (int i = 0; i < listUserLength(*l); ++i) {
            for (int j = i + 1; j < listUserLength(*l); ++j) {
                if (strcmpci(ELMT(*l,i).username, ELMT(*l,j).username) > 0) {
                    usercopy(ELMT(*l,i),&temp);
                    usercopy(ELMT(*l,j),&ELMT(*l,i));
                    usercopy(temp,&ELMT(*l,j));
                }
            }
        }
    } else{
        for (int i = 0; i < listUserLength(*l); ++i) {
            for (int j = i + 1; j < listUserLength(*l); ++j) {
                if (strcmpci(ELMT(*l,i).username, ELMT(*l,j).username) < 0) {
                    usercopy(ELMT(*l,i),&temp);
                    usercopy(ELMT(*l,j),&ELMT(*l,i));
                    usercopy(temp,&ELMT(*l,j));
                }
            }
        }
    }

}
void ListDinUser_sort(ListDin *l, boolean asc){
    if(asc==1){
        for (int i = 0; i < listUserLength(*l); i++)
        {
            int min_idx = i;
            for (int j = i + 1; j < listUserLength(*l); j++) {
                if (ELMT(*l,j).id < ELMT(*l,min_idx).id) {
                    min_idx = j;
                }
            }
            user temp;
            usercopy(ELMT(*l,i),&temp);
            usercopy(ELMT(*l,min_idx),&ELMT(*l,i));
            usercopy(temp,&ELMT(*l,min_idx));
        }
        
    }else{
        for (int i = 0; i < listUserLength(*l); i++)
        {
            int max_idx = i;
            for (int j = i + 1; j < listUserLength(*l); j++) {
                if (ELMT(*l,j).id > ELMT(*l,max_idx).id) {
                    max_idx = j;
                }
            }
            user temp;
            usercopy(ELMT(*l,i),&temp);
            usercopy(ELMT(*l,max_idx),&ELMT(*l,i));
            usercopy(temp,&ELMT(*l,max_idx));
            
        }
        

    }
}
void ListDinUser_sortaura(ListDin *l, boolean asc){
    if(asc==1){
        for (int i = 0; i < listUserLength(*l); i++)
        {
            int min_idx = i;
            for (int j = i + 1; j < listUserLength(*l); j++) {
                if (ELMT(*l,j).aura < ELMT(*l,min_idx).aura) {
                    min_idx = j;
                }
            }
            user temp;
            usercopy(ELMT(*l,i),&temp);
            usercopy(ELMT(*l,min_idx),&ELMT(*l,i));
            usercopy(temp,&ELMT(*l,min_idx));
        }
        
    }else{
        for (int i = 0; i < listUserLength(*l); i++)
        {
            int max_idx = i;
            for (int j = i + 1; j < listUserLength(*l); j++) {
                if (ELMT(*l,j).aura > ELMT(*l,max_idx).aura) {
                    max_idx = j;
                }
            }
            user temp;
            usercopy(ELMT(*l,i),&temp);
            usercopy(ELMT(*l,max_idx),&ELMT(*l,i));
            usercopy(temp,&ELMT(*l,max_idx));
            
        }
        

    }
}

void ListDinUser_sortbanarich(ListDin *l, boolean asc){
    if(asc==1){
        for (int i = 0; i < listUserLength(*l); i++)
        {
            int min_idx = i;
            for (int j = i + 1; j < listUserLength(*l); j++) {
                if (ELMT(*l,j).banarich < ELMT(*l,min_idx).banarich) {
                    min_idx = j;
                }
            }
            user temp;
            usercopy(ELMT(*l,i),&temp);
            usercopy(ELMT(*l,min_idx),&ELMT(*l,i));
            usercopy(temp,&ELMT(*l,min_idx));
        }
        
    }else{
        for (int i = 0; i < listUserLength(*l); i++)
        {
            int max_idx = i;
            for (int j = i + 1; j < listUserLength(*l); j++) {
                if (ELMT(*l,j).banarich > ELMT(*l,max_idx).banarich) {
                    max_idx = j;
                }
            }
            user temp;
            usercopy(ELMT(*l,i),&temp);
            usercopy(ELMT(*l,max_idx),&ELMT(*l,i));
            usercopy(temp,&ELMT(*l,max_idx));
            
        }
        

    }
}

void ListDinUser_insertLast(ListDin *l, user val){
    if(ListDinUser_isFull(*l)){
        expandList(l,2*listUserLength(*l));
    }
    int i=listUserLength(*l);
    ELMT(*l,i)=val;
    NEFF(*l)+=1;
}
void ListDinUser_deleteLast(ListDin *l, user *val){
    int i= listUserLength(*l)-1;
    *val=ELMT(*l,i);
    NEFF(*l)-=1;
}
void printlist(ListDin l,int mode){
    if(mode==0){
        printf("ID\t|Nama                 \t|Role                    \t|Penyakit                       \n");
        printf("-----------------------------------------------------------------------------------\n");
        for (int i = 0; i < listUserLength(l); i++)
        {
            printf("%d\t|%s             \t|%s                    \t|%s                       \n",ELMT(l,i).id, ELMT(l,i).username, ELMT(l,i).role,ELMT(l,i).riwayat_penyakit);
            printf("-----------------------------------------------------------------------------------\n");
        }
    }
    else if (mode==1){
        printf("ID\t|Nama                 \t|Penyakit                       \n");
        printf("-------------------------------------------------------------\n");
        for (int i = 0; i < listUserLength(l); i++)
        {
            printf("%d\t|%s             \t|%s                       \n", ELMT(l,i).id, ELMT(l,i).username, ELMT(l,i).riwayat_penyakit);
            printf("-------------------------------------------------------------\n");
        }
    } else if(mode==2){
        printf("ID\t|Nama                 \t|Role                    \t|Banarich                       \n");
        printf("-----------------------------------------------------------------------------------\n");
        for (int i = 0; i < listUserLength(l); i++)
        {
            printf("%d\t|%s             \t|%s                    \t|%d                       \n",ELMT(l,i).id, ELMT(l,i).username, ELMT(l,i).role,ELMT(l,i).banarich);
            printf("-----------------------------------------------------------------------------------\n");
        }
    } else if(mode==3){
        printf("ID\t|Nama                 \t|Aura\n");
        printf("-----------------------------------------------\n");
        for (int i = 0; i < listUserLength(l); i++)
        {
            printf("%d\t|%s             \t|%d\n", ELMT(l,i).id, ELMT(l,i).username, ELMT(l,i).aura);
            printf("-----------------------------------------------\n");
        }
    } else if(mode==4){
        printf("ID\t|Nama\n");
        printf("-------------------------\n");
        for (int i = 0; i < listUserLength(l); i++)
        {
            printf("%d\t|%s\n", ELMT(l,i).id, ELMT(l,i).username);
            printf("-------------------------\n");
        }
    } else{
        printf("mode tidak ada\n");
    }
}


void expandList(ListDin *l, int num){
    CAPACITY(*l)+=num;
    BUFFER(*l)=(user *)realloc(BUFFER(*l),CAPACITY(*l)*sizeof(user));
}
void shrinkList(ListDin *l, int num){
    CAPACITY(*l)-=num;
    BUFFER(*l)=(user *)realloc(BUFFER(*l),CAPACITY(*l)*sizeof(user));
}
void compressList(ListDin *l){
    CAPACITY(*l)=NEFF(*l);
    BUFFER(*l)=(user *)realloc(BUFFER(*l),CAPACITY(*l)*sizeof(user));
}
