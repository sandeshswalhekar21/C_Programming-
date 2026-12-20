#include<stdio.h>

int DiffEvenOdd(int iNo)
{
    
    int idigit=0;
    int iEvenSum=0;
    int iOddSum=0;
    int Diff=0;

    while(iNo !=0)
    {
    idigit=iNo%10;

      if(idigit % 2 ==0)
      {
        iEvenSum=iEvenSum+idigit;
      }else{
        iOddSum=iOddSum+idigit;
      }
    iNo=iNo/10;
    }
    Diff=iEvenSum-iOddSum;
    return Diff;

    

    
}

int main()
{
    int iValue=0;
    int iRet=0;
    printf("Enter number:\n");
    scanf("%d",&iValue);

    iRet = DiffEvenOdd(iValue);
    printf("Difference of Even and Odd digit are:%d",iRet);



    return 0;
}