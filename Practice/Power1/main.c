#include <stdio.h>
#include <math.h>

int main()
{
    int b ,p ,result=1; //2^5
    printf("Enter the base:");
    scanf("%d",&b);
    printf("Enter the power:");
    scanf("%d",&p);
    for(int i=1;i<=p;i++)
    {
    result = result*b;
    }
    printf("%d\n", result);
   
    return 0;
}
