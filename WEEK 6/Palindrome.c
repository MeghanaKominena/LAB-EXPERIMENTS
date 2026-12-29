#include <stdio.h>

int main()
{
    int n,rev=0,rem,o;
    printf("enter a number:");
    scanf("%d",&n);
    o=n;
    while(n>0)
    {
          rem=n%10;
          rev=rev*10+rem;
          n=n/10;
         
    }
    if(rev==o)
      printf("it is a palindrome");
    else 
      printf("it is not a palindrome");
      
      return 0;
}
