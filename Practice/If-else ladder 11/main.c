#include <stdio.h>
#include <stdlib.h>

int main()
{
    double x1,x2,x3,y1,y2,y3;
    printf("Enter points:");
    scanf("%lf %lf %lf %lf %lf %lf",&x1,&x2,&x3,&y1,&y2,&y3);
    if(((x2-x1)*(y3-y1) - (y2-y1)*(x3-x1))==0)
    printf("Points fall on straight line\n");
    else
    printf("Points do not fall on straight line\n");
    return 0;
}
