#include <stdio.h>
#define MAXLINE 20

int getline(char line[],int maxline);
void copy(char to[],char from[]);

int main(){

    int minimumcharacters=5;
    int len=0;
    int min=0;
    char line[MAXLINE];
    char longest[MAXLINE];

    while ((len=getline(line,MAXLINE))>0){

            copy(longest,line);
        }
    if (len > 0){
            printf("%s",longest);
            printf("%d %d\n",min,MAXLINE);
        }
return 0;
}

int getline(char line[],int maxline){
    int c,i;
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
        while ((to[i]=from[i])!=EOF)
        ++i;
}
