#include <stdio.h>
#include <stdlib.h>


int main()
{  int i,j,n;
    printf("Enter no. of rows");
    scanf("%d",&n);
    int a=n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=a;j++)
            {
           printf("%d ",j);  
            }
            a--;
    printf("\n");
    }
    return 0;
}

