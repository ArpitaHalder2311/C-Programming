#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter a year:");
    scanf("%d",&n);
    if(n<0)
        {
            n=n*(-1);
        }
    printf("The absolute value is: %d\n",n);

    return 0;
}
