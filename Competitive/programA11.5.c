#include<stdio.h>

void RevRangeDisplay(int iNo1,int iNo2)
{
    int iCnt=0;
    for(iCnt=iNo2;iCnt>=iNo1;iCnt--)
    {
        printf("%d\t",iCnt);
    }
}

int main()
{
    int iValue1 =0;
    int iValue2 = 0;

    printf("Enter first number :");
    scanf("%d",&iValue1);

     printf("Enter Second number :");
    scanf("%d",&iValue2);

    RevRangeDisplay(iValue1,iValue2);



    return 0;
}