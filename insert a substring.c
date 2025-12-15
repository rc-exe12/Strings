/write a c program to insert a substring into main string at a specific position//
#include<stdio.h>
#include<string.h>
#define max 100
int main(){
    char s1[max],s2[max];
    int pos,i,j;
    puts("Enter the main string:");
    gets(s1);
    puts("Enter the substring to be inserted:");
    gets(s2);
    puts("Enter the position to insert the substring:");
    scanf("%d",&pos);
    int len1=strlen(s1);
    int len2=strlen(s2);
    i=len1+len2-1;
    while(i>=pos){
    s1[i]=s1[i-len2];
    i--;
    }
    i=pos;
    j=0;
    while(j<len2){
        s1[i]=s2[j];
        i++;
        j++;
    }
    puts(s1);
    return 0;   
}