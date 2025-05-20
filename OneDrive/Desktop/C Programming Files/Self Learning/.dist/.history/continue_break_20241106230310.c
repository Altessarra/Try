#include <stdio.h>

int main()
{

   for(int i = 1; i <= 20; i++)
   {
      if (i == 13)
      {                                                     // continue skips 13, but still goes up to 20
         continue;
      }                                                     // break ends with 12, not going to 13
      printf("%d\n", i);
   }

   return 0;
}

