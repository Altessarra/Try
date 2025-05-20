#include <stdio.h>
#include <stdlib.h>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
int x, sum;
float average;
for (x=1; x<=20; x++)
{
printf("\n%d",x);
sum=sum+x;
}
average= sum/20.00;
printf("\nTHE COMPUTED AVERAGE IS %.2f", average); 
getch();
return 0;
}