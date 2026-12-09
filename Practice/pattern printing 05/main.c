#include <stdio.h>
#include <stdlib.h>


int main()
{  int i,j,n;
    printf("Enter no. of rows");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=i;j<=n;j++)
            {
           printf("%d ",j);  
            }
    printf("\n");
    }
    return 0;
}
