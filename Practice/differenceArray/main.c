#include<stdio.h>

int main(){
    int n;
        printf("Enter the size of array:");
        scanf("%d",&n);
    int a[n];
       for(int i=0;i<=n-1;i++){
          printf("\nEnter the element number of %d index:",i);
          scanf("%d",&a[i]);
    }
    printf("Array:");
    for(int i=0;i<=n-1;i++){
       printf("%d ",a[i]);
    }
    int esum=0,osum=0;
     for(int i=0;i<=n-1;i++){
        if(i%2==0){
            esum+=a[i];
        }
        else
        {
            osum+=a[i];
        }
    }
    printf("\nDifference is %d",esum-osum);
    return 0;
}

   
