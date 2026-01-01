#include<stdio.h>
int main()
{
    int n,cube;
    printf("enter a number:");
    scanf("%d", &n);
    cube = n * n * n;
    printf("the cube of %d is: %d\n",n,cube);

    return 0;
}