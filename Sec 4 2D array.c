
#include <stdio.h>

int main()
{

   int Row, Col;

   printf("Enter your Row:\n");
   scanf("%d", &Row);

   printf("Enter your Col:\n");
   scanf("%d", &Col);

   int number1[Row][Col];

   for (int i = 0; i < Row; i++)
   {
      for (int j = 0; j < Col; j++)
      {

         printf("Enter Array A element :[%d][%d]", i, j);
         scanf("%d", &number1[i][j]);
      }

      printf("\n");
   }

   for (int i = 0; i < Row; i++)
   {
      for (int j = 0; j < Col; j++)
      {

         printf("%d ", number1[i][j]);
      }

      printf("\n");
   }



   int number2[Row][Col];

   for (int i = 0; i < Row; i++)
   {
      for (int j = 0; j < Col; j++)
      {

         printf("Enter Array B element :[%d][%d]", i, j);
         scanf("%d", &number2[i][j]);
      }

      printf("\n");
   }

   for (int i = 0; i < Row; i++)
   {
      for (int j = 0; j < Col; j++)
      {

         printf("%d ", number2[i][j]);
      }

      printf("\n");
   }


    
   int number3[Row][Col];

   for (int  i = 0; i < Row; i++)
   {
      for(int j = 0; j < Col; j++){


         number3[i][j] = number1[i][j] + number2[i][j];
      }

      printf("\n");
   }
   

   for(int i = 0; i < Row; i++){

      for (int j = 0; j < Col ; j++)
      {
         printf("%d\n",number3[i][j]);
      }
       
   }

   return 0;
}