//Multiplication of two matrices
#include<stdio.h>
#define MAX 10
void readmatrix(int mat[MAX][MAX],int rows,int cols)
{
   for(int i=0;i<rows;i++)
     {
        for(int j=0;j<cols;j++)
         {
            scanf("%d",&mat[i][j]);
          }
      }
  }
  void displaymatrrix(int mat[MAX][MAX],int rows,int cols)
{
   for(int i=0;i<rows;i++)
     {
        for(int j=0;j<cols;j++)
         {
            printf("%5d",mat[i][j]);
          }
          printf("\t");
      }
  }          
void multiplymatrix(int A[MAX][MAX],int B[MAX][MAX],int C[MAX][MAX],int r1,int c1,int c2)
{
 for(int i=0;i<r1;i++)
     {
        for(int j=0;j<c2;j++){
          C[i][j]=0;
          for(int k=0;k<c1;k++){
          C[i][j]+=A[i][k]*B[k][j];
          }
       }
      }
      }
      int main(){
      int A[MAX][MAX],B[MAX][MAX],C[MAX][MAX];
      int r1,r2,c1,c2;
      printf("enter rows and columns for matrix A:");
      scanf("%d %d",&r1,&c1);
      printf("enter rows and columns for matrix B:");
      scanf("%d %d",&r2,&c2);
      if(c1!=r2){
        printf("matrix multiplication is not possible");
        return 1;
        }
        printf("enter elements of matrix A (%d×%d):",r1,c1);
        readmatrix(A,r1,c1);
        printf("enter elements of matrix B (%d×%d):",r2,c2);
        readmatrix(B,r2,c2);
        multiplymatrix(A,B,C,r1,c1,c2);
        printf("Product matrix c(%d×%d):",r1,c2);
        printf("\n");
        displaymatrrix(C,r1,c2);
        return 0;
   }     