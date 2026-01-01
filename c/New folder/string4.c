#include<stdio.h>

void printstring(char arr[]);
int main()
{
  char str[1000];
  gets(str);
  puts(str);

    
}

void printstring(char arr[]) {
    for(int i=0; arr[i]!='\0' ;i++){
        printf("%c", arr[i]);
    }
    printf("\n");
}