// to append string two to string one //
#include<stdio.h>
#include<string.h>
int main() {
   char str1[100], str2[100], str3[200];
int i, j;
puts("Enter first string: ");
gets(str1);
puts("Enter second string: ");
gets(str2);
i=strlen(str1);
j=0;
while(str2[j]!='\0'){
    str1[i]=str2[j];
    i++;
    j++;
}
str1[i]='\0';
puts(str1);
puts(str2);
return 0;
}