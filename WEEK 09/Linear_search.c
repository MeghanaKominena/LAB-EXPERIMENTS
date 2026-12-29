//Linear search in 1D
#include<stdio.h>

int linearsearch(int arr[],int n,int key){
   for(int i=0;i<n;i++){
      if(arr[i]==key){
        return i;
        }
    }    
        return -1;
 }       
int main()
{
   int n,key;
   printf("enter array size:");
   scanf("%d",&n);
   int arr[n];
   printf("enter %d elements:",n);
   for(int i=0;i<n;i++){
      scanf("%d",&arr[i]);
      }
      printf("enter element to search;");
      scanf("%d",&key);
      int pos=linearsearch(arr,n,key);
      if(pos!=-1)
      {
          printf("element %d found at index %d,position %d.",key,pos,pos+1);
       }
       else
         {
           printf("element %d not found in the array.",key);   
           }
           return 0;
           }