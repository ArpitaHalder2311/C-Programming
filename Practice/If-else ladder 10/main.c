#include <stdio.h>
#include <stdlib.h>

int main()
{
    int l,b,A,P;
    printf("Enter length:");
    scanf("%d",&l);
    printf("Enter breath:");
    scanf("%d",&b);
    A=l*b;
    P=2*(l+b);
    if(A>P)
        {
    printf("Area is greater\n");
        }
        else if(P>A)
        {
            printf("Perimeter is greater");
        }
        else
        {
            printf("Area and perimeter is equal");
        }
    return 0;
}
