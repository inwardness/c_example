#include <stdio.h>
#define MAXLINE 1000
#define IN 1
#define OUT 0
int getline(char line[], int maxline);
void copy(char from[], char to[]);

int main(){
    int len=0;
    char line[MAXLINE];
    char finline[MAXLINE];

    while ((len=getline(line,MAXLINE))>0){
        if (line[0] == '\n' && len == 1){
        }else{
            copy(finline,line);
            printf("%s",finline);
        }
    }
return 0;
}

int getline(char line[],int maxline){
    int i=0,c=0;
    int space=0;
    for ( i = 0; i < maxline-1 && ((c=getchar())!=EOF) && c!='\n'; i++){
        if (c==' ' || c=='\t'){
            ++space;
            if (space==1){
                line[i]=' ';
            }
            else
                if (space>1){
                --i;
                }
        }else{
            space=0;
            line[i]=c;
        }
    }
    if (c=='\n'){
        line[i]=c;
        ++i;
    }
    line[i]='\0';
return i;
}


void copy(char from[],char to[]){
    int i=0;
    while ((from[i]=to[i])!='\0')
    ++i;
}
