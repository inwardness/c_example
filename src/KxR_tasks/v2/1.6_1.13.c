#include <stdio.h>
#define IN  1
#define OUT 0

int  main(void){
    int c,nmax,nword,state;
    state = OUT;
    nword=nmax=0;
    int nmass[10];
    for (int i = 0; i < 10; i++){nmass[i]='\0';}

while ((c=getchar())!=EOF){
    if (c=='\n'||c=='\t'||c==' '){
    state=OUT;
        if(nword>0){
        ++nmass[nword-1];
        nword=0;
        }
    }else if (state==OUT){
                state=IN;
                ++nword;
            }else{
                ++nword;
            }
}

for (int i = 0; i < 10; i++){
    if (nmax<nmass[i]){
        nmax=nmass[i];
        }
        printf("%d",nmass[i]);
    }
printf("\n");
printf("%d\n",nmax);
for (int j = nmax; j > 0; j--){
    for (int i = 0; i < 10; i++){
        if(nmass[i] >= j){
            putchar('*');
        }else{
            putchar(' ');
        }
    }
    putchar('\n');
}

for (int i = 0; i < 10; i++){
    printf("%d",i+1);
}
return 0;
}
