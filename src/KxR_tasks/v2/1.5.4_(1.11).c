#include <stdio.h>

#define IN 1 /*in word*/
#define OUT 0 /*out word*/

/*count symbols,words,strings*/
int main(void){
    int c,nl,nw,nc,state;
    state = OUT;
    nl=nw=nc=0;

    while ((c=getchar())!=EOF){
            ++nc;
        if (c=='\n')                         {++nl;}
        if (c==' '||c=='\n'||c=='\t')        {state = OUT;}
            else if(state == OUT)            {state = IN;++nw;}
    }
    printf("nl:%d,nw:%d,nc:%d\n",nl,nw,nc);
return 0;
}
//первая проверка в файле testfile.txt там управляющий символ backspace программа читает, выполняет удаление пробела и после счета его не видно в выводе
//
