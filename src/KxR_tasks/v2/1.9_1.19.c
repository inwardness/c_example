#include <stdio.h>
#define MAXLINE 20

int getline(char line[],int maxline);
void copy(char from[],char to[]);
void revers(char line[],int maxline);

int main(){
    int len=0;
    char line[MAXLINE];
    char finline[MAXLINE];

    while ((len=getline(line,MAXLINE))>0){
        copy(finline,line);
        revers(finline,MAXLINE);
        printf("%s",finline);
    }
return 0;
}

int getline(char line[],int maxline){
    int i=0,c=0;
    for ( i = 0; i < maxline-1 && (c=getchar())!=EOF && c!='\n'; i++){
         line[i]=c;
    }
        if (c=='\n'){
            line[i]=c;
            ++i;
        }
        line[i]='\0';
return i;
}

void revers(char finline[], int maxline){
    int i=0;
    int eof=0;
    int chng=0;
    for ( i = 0; i < maxline-1; i++){
        if (finline[i]=='\n'){
            eof=i-1;
        }
    }
        for ( i = 0; i < (eof)/2; i++){
            chng=finline[i];
            finline[i]=finline[eof-i];
            finline[eof-i]=chng;

    }
}

void copy(char from[],char to[]){
    int i=0;
    while ((from[i]=to[i])!='\0')
    ++i;
}
