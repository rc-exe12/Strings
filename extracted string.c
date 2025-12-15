//write a c program extracted string //
#include<stdio.h>
#include<string.h>
int main(){
    char s1[100],s2[100];
    int i,j,n,pos;
    puts("Enter the first string:");
    gets(s1);
    puts("Enter the no.of characters to extract:");
    scanf("%d",&n);
    // Extracting first n characters from s1 to s2//
    i=pos;
    j=0;
    while(j<n){
        s2[j]=s1[i];
        i++;
        j++;
    }
    s2[j]='\0'; // Null terminating the extracted string //
    puts(s1);
    puts(s2);
    return 0;
}