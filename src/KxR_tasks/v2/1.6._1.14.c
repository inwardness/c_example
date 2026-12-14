#include <stdio.h>
#define N 29
//counting symbols in text for print gistogram view
int main(void){
    int c,i,j;
   int max=0;
    int nmass[N]={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','w','z',' ','\t','\n'};

    int cmass[N];
        for ( i = 0; i < N; i++){cmass[i]=0;}


    while ((c=getchar())!=EOF){
        for (int i = 0; i < N; i++){
            if (c==nmass[i]){
                ++cmass[i];
            }
        }
    }
    for ( i = 0; i < N; i++){
        if (cmass[i]>max){
            max=cmass[i];
           // printf("%d ",max);
        }
    }
    putchar('\n');

for ( j = max; j > 0; j--){
    for ( i = 0; i < N; i++){
        if (cmass[i]>=j){
            putchar('|');
            putchar(' ');
        }else{
            putchar(' ');
            putchar(' ');
        }
    }
    putchar('\n');
}

    for ( i = 0; i < N; i++){
        printf("%d ",cmass[i]);
    }
        putchar('\n');

    for ( i = 0; i < N; i++){
    printf("%c ",nmass[i]);
    }
}
