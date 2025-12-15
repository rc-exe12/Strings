//write a c program to extract a sub string from main string for specified no.of characters//
#include<stdio.h>
#include<string.h>
int main(){
char str[100], str2[100];
int i;
puts("Enter the main string:");
gets(str);
puts("Enter the number of characters to extract:");
int n;
scanf("%d", &n);
i=0;
while(str[i]!='\0' && i<n){
str2[i]=str[i];
i++;
}
str2[i]='\0';
puts(str1);
puts(str2);
return 0;
}