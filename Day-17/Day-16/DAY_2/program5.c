#include <stdio.h>
int main()
{
    int a , sum=0;
    printf("Enter a number ");
    scanf("%d", &a);
    if(a==0){
        sum=0;
    }
    else{
        while(a>0)
        sum+=a%10;
        a=a/10;
    }

    printf("the sum of digits is:",sum);




}