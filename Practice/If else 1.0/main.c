#include <stdio.h>
#include <stdlib.h>

int main()
{
    int c,s;
    printf("Enter cost price and selling price:");
    scanf("%d%d",&c,&s);
    if(c>s)
        {
           printf("Loss\n");
           printf("Loss is: %d\n",c-s);
        }
        else if(c<s)
        {
           printf("Profit\n");
           printf("Profit is: %d\n",s-c);
        }
        else
        {
            printf("No Profit no loss");
        }

    return 0;
}
