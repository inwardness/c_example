#include <stdio.h>
#define MAXLINE 1000

int getline(char s[],int maxline);
void copy(char to[],char from[]);

//print largest string
 int main(){
    int len; /*length current string*/
    int max; /*maximum length for all string*/
    char s[MAXLINE]; /*current string*/
    char longest[MAXLINE]; /*longest string*/
    max=0;

    while ((len=getline(s,MAXLINE))>0){
        if (len>max){
            max=len;
            copy(longest,s);
        }
    }
    if (max>0){
        printf("%s",longest);
    return 0;
    }
}

/*getline reading string in s, return length */
int getline(char s[],int maxline){
    int c,i;
    for ( i = 0; i < maxline-1 && (c=getchar())!=EOF && c!='\n'; i++){
        s[i]=c;
    }
        if (c=='\n'){
            s[i]=c;
            ++i;
        }
        s[i]='\0';
    return i;
}

//copy from 'from' to 'to'
void copy (char to[],char from[]){
    int i;
    i=0;
    while ((to[i]=from[i])!=EOF)
        ++i;
}
