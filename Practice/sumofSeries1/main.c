
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,sum=0;
    printf("Enter the number:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(n%2!=0)
        sum=(-n/2)+n;
    }
    printf("%d",sum);
    return 0;
}

