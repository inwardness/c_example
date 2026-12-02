#include <stdio.h>
#define IN  1
#define OUT 0

int  main(void){
    int c,i,nspace,nword,state;
    state = OUT;
    nword=nspace=0;
    int nmass[10];
    for (int i = 0; i < 10; i++){nmass[i]='\0';}

        while ((c=getchar())!=EOF)
        {
            if (c=='\n'||c=='\t'||c==' ')
                {state=OUT;
                    if(nword>0){++nmass[nword-1];nword=0;}
                }
            else if (state==OUT){state=IN; ++nword;}
                     else{++nword;}

        }
            for ( i = 0; i < 10; i++)
                {
                 printf("%d",nmass[i]);
                }
                 printf("\n");

            for ( i = 0; i < 10; i++)
            {
                if (nmass[i]>0)
                {
                    putchar('|');
                    nmass[i]=nmass[i]-1;
                }
                else
                {
                    putchar(' ');
                }
            }

    return 0;
}
