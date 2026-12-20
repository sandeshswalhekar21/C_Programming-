#include<stdio.h>

int countEven(int iNo)
{
    
    int idigit=0;
    int iCnt=0;
    int iMul=1;

    while(iNo!=0)
    {
        idigit=iNo%10;
        iMul = iMul*idigit;

        iNo=iNo/10;
    }
    return iMul;

    
}

int main()
{
    int iValue=0;
    int iRet=0;
    printf("Enter number:\n");
    scanf("%d",&iValue);

    iRet = countEven(iValue);
    printf("Multiplication of digit are:%d",iRet);



    return 0;
}