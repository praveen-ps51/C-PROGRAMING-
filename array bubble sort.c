#include <stdio.h>
void read(int A[10], int n);
void print(int A[10],int n);
void Bubblesort(int A[10], int n);
int main()
{
    int n,A[10];
    printf("enter the no of elements\n");
    scanf("%d",&n);
    if(n<=0|| n>10)
    {
        printf("Invalid array size\n");
        return 0;
    }
    else
        read(A,n);
        Bubblesort(A,n);
        print(A,n);

}
void read(int A[],int n)
{
    int i;
    printf("Enter numbers of your choice\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&A[i]);
    }
}
void  print(int A[10],int n)
{
    int i;
    printf("the entered numbers are\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",A[i]);
    }
}
void Bubblesort(int A[10],int n)
{
   int i, j , temp;
   for(i=0;i<n-1;i++)
   {
       for(j=0;j<n-i-1;j++)
       {
           if(A[j]>A[j+1])
           {
               temp = A[j];
               A[j]=A[j+1];
               A[j+1]=temp;
           }
       }
   }
}
