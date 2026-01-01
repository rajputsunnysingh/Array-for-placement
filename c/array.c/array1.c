#include<stdio.h>
int main()
{
   // int marks1=97;
   // int marks2=98;0
   // int marks3=89;

   int marks[3];
   printf("Enter physics marks: ");
   scanf("%d", &marks[0]);

   printf("Enter chemistry marks: ");
   scanf("%d", &marks[1]);

   printf("Enter math marks: ");
   scanf("%d", &marks[2]);

   printf("Physics = %d\nChemistry = %d\nMath = %d\n", marks[0], marks[1], marks[2]);

   return 0; 
}