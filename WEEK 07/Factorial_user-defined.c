//Factorial of a number by user defined function
#include <stdio.h>

int main()
{
    int fact(int);
    int n,nf;
    printf("\nEnter the value of n:");
    scanf("%d",&n);
    nf= fact(n);
    printf("The factorial of n is %d",nf);
    
    return 0;
}
   int fact(int s)
   {
       int i,fact=1;
       for(i=1;i<=s;i++)
         { fact*=i;
   }
     return fact;
   }
