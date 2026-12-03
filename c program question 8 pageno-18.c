#include<stdio.h>
#include<stdlib.h>
int main()
{
    int units;
    float bill;
    printf("enter units consumed\n");
    scanf("%d",&units);
    if(units<=0)
    {
        printf("invalid units enterd\n");
        exit(0);

    }
    else if(units>0&&units<=100)
      {

        bill=200;}
    else if(units>100&&units<=150)
       {

        bill=200+(units-100)*0.60;}
    else if(units>150&&units<=200)
       {

        bill=200+50*0.60+(units-150)*0.50;}
    else
       {

        bill=200+50*0.60+50*0.50+(units-200)*0.40;}
    printf("bill to be paid = %f\n",bill);
}
