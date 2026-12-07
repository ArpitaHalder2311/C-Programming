#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,n1,r,sum;
    printf("Enter the number:");
    scanf("%d",&n);
    n1=n;
    while(n>0){
       r=r*10;
       r=r+n%10;
       n=n/10;
    }
    printf("%d\n",r);
    sum=n1+r;
    printf("%d\n",sum);
    return 0;

}

