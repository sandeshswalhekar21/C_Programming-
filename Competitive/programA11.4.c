#include<stdio.h>

int RangeSumEven(int iNo1,int iNo2)
{
    int iCnt=0;
    int Addition=0;

    for(iCnt=iNo1;iCnt<=iNo2;iCnt++)
    {
        if(iCnt % 2==0)
        {
        Addition=Addition+iCnt;
        }
        
    }
    return Addition;
}

int main()
{
    int iValue1 =0;
    int iValue2 = 0;
    int iRet=0;

    printf("Enter first number :");
    scanf("%d",&iValue1);

     printf("Enter Second number :");
    scanf("%d",&iValue2);

    iRet=RangeSumEven(iValue1,iValue2);
    printf("Addition of Even number is :%d",iRet);



    return 0;
}