#include <stdio.h>
int main()
//Factorial of a number 
{
    unsigned long long fact=1;
    int i,n;
    printf("\n Enter the value:");
    scanf("%d",&n);
    if(n==0 || n==1)  
       {  
           printf("\n The factorial of %d is %d",n,1);
       }
    else if(n<0)
      {  printf("\n The factorial is not possible");
      }
      else
        {  
            for(i=1;i<=n;i++)
              {  
                  fact*=i;
              }
        printf("\n The factorial of %d is %llu",n,fact);
        }
    return 0;
}
