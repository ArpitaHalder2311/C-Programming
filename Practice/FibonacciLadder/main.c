#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a=1,b=1,sum=1,n;
    printf("Enter the number:");
    scanf("%d",&n);
printf("The 1th fibonacci is 1\n");
printf("The 2th fibonacci is 1\n");

    for(int i=1;i<=n-2;i++){
        sum=a+b;
        a=b;
        b=sum;
    printf("The %dth fibbonacci is %d\n",i+2,sum);
        
    }

    
    return 0;

}

