#include <stdio.h>
#define MAXLENGTH 10
#define IN  1
#define OUT 0

int  main(){
    int c,i,j,nmax,nword,state,overflow;
    state = OUT;
    nword=nmax=0;
    overflow=0;
    int nmass[MAXLENGTH];
    for ( i = 0; i < MAXLENGTH; i++){nmass[i]='\0';}

while ((c=getchar())!=EOF){
    if (c=='\n'||c=='\t'||c==' '){
    state=OUT;
        if(nword>0){
            if (nword>MAXLENGTH){
                ++overflow;
            }else{
                ++nmass[nword-1];
            }
            nword=0;
        }
    }else if (state==OUT){
                state=IN;
                ++nword;
            }else{
                ++nword;
            }
}

if (nword>0){
    if (nword>MAXLENGTH){
        ++overflow;
        }else{
        ++nmass[nword-1];
        }
    nword=0;
}


for ( i = 0; i < MAXLENGTH; i++){
    if (nmax<nmass[i]){
        nmax=nmass[i];
        }
    }
printf("\n");
printf("maximum words value:-%d\n",nmax);
printf("words with length overflow:-%d \n",overflow);
for ( j = nmax; j > 0; j--){
    for ( i = 0; i < MAXLENGTH; i++){
        if(nmass[i] >= j){
            putchar('*');
            putchar(' ');
        }else{
            putchar(' ');
            putchar(' ');
        }
    }
    putchar('\n');
}

for ( i = 0; i < MAXLENGTH; i++){
    printf("%2d ",i+1);
}
putchar('\n');
printf("massive with words length value:\n");
return 0;
}
