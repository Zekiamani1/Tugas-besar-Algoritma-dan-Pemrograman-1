#include "../../header/Feature/util.h"
int baca(FILE *input,char format[],char separator,int n,...){
    va_list args;
    va_start(args,n);
    for (int i = 0; i < n; i++)
    {
        char hasil[100];
        char huruf=fgetc(input);
        int j=0;
        while (huruf!=separator && huruf!='\n' && !feof(input)){
            hasil[j]= huruf;
            huruf = fgetc(input);
            j++;
        }
        hasil[j]='\0';
        if(format[i]=='i'){
            *va_arg(args,int*)=atoi(hasil);
        }
        else if(format[i]=='f'){
            *va_arg(args,float*)=atof(hasil);
        }
        else if(format[i]=='s'){
            int k=0;
            char *ini=va_arg(args,char*);
            while(hasil[k]!='\0'){
                ini[k]=hasil[k];
                k++;
            }
            ini[k]='\0';
        }
        if(huruf=='\n'){
            return 0;
        }
    }
    return 1;
    va_end(args);
}
char* RLE(char* src)
{
    int srclen=strlen(src);
    char *encoded=(char*)malloc(sizeof(char) * (srclen * 2 + 1));
    char current=src[0];
    int count=0;
    char *ccount;
    int j=0;
    for (int i = 0; i < srclen+1; i++)
    {
        if (src[i]!=current){
            if(count==1){
                sprintf(&encoded[j],"%c",current);
            } else{
                sprintf(&encoded[j],"%d%c",count,current);
            }
            current= src[i];
            count=0;
            j=strlen(encoded);
        }
        count++;
    }
    encoded[j]='\0';
    return encoded;
}

