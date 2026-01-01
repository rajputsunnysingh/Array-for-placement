#include<stdio.h>
int main(){
    char character;
    printf("enter a character: ");
    scanf("%c",&character);

    if(isdigit(character)) {
        printf("%c is digit.\n", character);
        
    } else{
        printf("%c is not a digit.\n", character);

    }
    return 0;
}