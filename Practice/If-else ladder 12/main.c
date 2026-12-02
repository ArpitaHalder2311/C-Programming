#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x,y;
    printf("Enter the coordinates:");
    scanf("%d %d",&x,&y);
    if(x==0 && y==0)
    {
        printf("point lies on origin");
    }
    else if(y==0)
    {
        printf("point lies on x-axis");
    }
    else if(x==0)
    {
        printf("point lies on y-axis");
    }
    else
    {
        printf("point lies on either x-axis or y-axis or origin");
    }
    return 0;
}
