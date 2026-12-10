#include<stdio.h>
#define MAXLINE 15

int getline(char line[],int maxline);
void copy(char to[],char from[]);

int main(){
    int len;
    int max;
    char line[MAXLINE];
    char longest[MAXLINE];
    max=0;

    while ((len=getline(line,MAXLINE))>0){
        if (len>max){
            max=len;
            printf("%d\n",max);
            copy(longest,line);
        }
    }
    if (max>0){
        printf("%s\n",longest);
        printf("%d %d\n",max,MAXLINE);
        return 0;
    }

}

int getline(char line[],int maxline){
    int c,i;
    for ( i = 0; ((c=getchar())!=EOF) && c!='\n'; i++){
        if (i < maxline-1){
            line[i]=c;
        }else if(i == maxline-1){
            line[i]=c;
            ++i;
            line[i]='\0';
        return i;
        }
            if(c=='\n'){
                 line[i]=c;
                ++i;
            }
    }
    line[i]='\0';
return i;
}


void copy(char to[],char from[]){
    int i=0;
        while ((to[i]=from[i])!=EOF)
        ++i;
}
