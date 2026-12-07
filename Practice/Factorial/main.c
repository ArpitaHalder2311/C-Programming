#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,product=1;
    printf("Enter the number:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
      product=product*i;
    }
    printf("%d\n",product);
    
    return 0;

}
