#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,m;
    printf("Enter the numbers:");
    scanf("%d %d",&n,&m);
    for(int i=1;i<=n;i++)
        {
    for(int i=1;i<=m;i++)
        {
        printf("* ");
        }
    printf("\n");
        }

    return 0;
}
