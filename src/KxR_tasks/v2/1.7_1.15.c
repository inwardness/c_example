#include <stdio.h>
//fahrenheight in add dunction

float fahr(int celsius);
int celsius[10]={-10,-5,-3,-1,0,1,2,6,12,20};
int main(void){
    for (int i = 0; i < 10; i++){
        printf("%2.2d ",celsius[i]);
    }
    putchar('\n');
    for (int i = 0; i < 10; i++){
        printf("%2.2f ",fahr(celsius[i]));
    }

return 0;
}

float fahr(int celsius){
    float fahr=0;
    fahr =(celsius*(9.0/5.0))+32;
return fahr;
}
