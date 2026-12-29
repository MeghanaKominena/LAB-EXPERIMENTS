//Given number is prime or not
#include <stdio.h>
int main()
{
   int n,i,j=0;
   printf("Enter the value of n:");
   scanf("%d",&n);
   for(i=1 ; i<=n ; i++){
     if(n%i == 0)
       { j++;
       }
   }
   if(j == 2)
     printf("\n It is a prime number");
    else
     printf("\n It is not a prime number");
     
     return 0;
     
}
     
   
