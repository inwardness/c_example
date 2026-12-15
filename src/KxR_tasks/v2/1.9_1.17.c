#include <stdio.h>
#define MAXLINE 80

int getline(char line[],int maxline);
void copy(char to[],char from[]);

int main(){

    int minimumcharacters=15;
    int len=0;
    char line[MAXLINE];
    char longest[MAXLINE];

    while ((len=getline(line,MAXLINE))>0){
        if(len>minimumcharacters){
           copy(longest,line);
           printf("%s",longest);
        }
    }
return 0;
}

int getline(char line[],int maxline){
    int c=0,i;
    for ( i = 0; i < maxline-1 && ((c=getchar())!=EOF) && c!='\n'; ++i){
        line[i]=c;
    }
    if (c=='\n'){
        line[i]=c;
        ++i;
    }
    line[i]='\0';
return i;
}

void copy(char to[],char from[]){
    int i=0;
        while ((to[i]=from[i])!='\0')
        ++i;
}
