// c program using strings to concarinate to strings to third //
#include<stdio.h>
#include<string.h>
int main(){
char str1[100], str2[100], str3[200];
int i, j;
puts("Enter first string: ");
gets(str1);
puts("Enter second string: ");
gets(str2);
i=0;
while(str1[i]!='\0'){
    str3[i]=str1[i];
    i++;
}
s3[i]=' ';
i++;
j=0;
while(str2[j]!='\0'){
    str3[i]=str2[j];
    i++;
    j++;
}
str3[i]='\0';
puts("Concatenated string is: ");
puts(str3);