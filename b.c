#include<stdio.h>



 main() {
    char str[80];
    int i;
    printf("Enter a string: ");
    gets(str);
    for(i=0; str[i]!='\0'; ++i);
    printf("length of string=%d");
    }