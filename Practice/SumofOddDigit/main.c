#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    int ld,sum=0;
    while(n>0){
        ld=n%10;
    if(ld%2!=0)
    sum=sum+ld;
    n=n/10;
    }
    printf("%d",sum);
    return 0;
} 
