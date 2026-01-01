#include<stdio.h>
int main(){
    int a,b,perimeter;
    printf("enter the length of side 'a':");
    scanf("%d", &a);
    printf("enter the length of side 'b':");
    scanf("%d", &b);

    perimeter = 2*(a+b);
    printf("the perimeter of the rectangle is: %d\n",perimeter);

    return 0;
}