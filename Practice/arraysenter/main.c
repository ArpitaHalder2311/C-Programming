#include<stdio.h>

int main(){
    int a[5],i;
    for(int i=0;i<=4;i++){
    printf("\nEnter the element number %d:",i+1);
    scanf("%d",&a[i]);
    }
    printf("The elements are:");
    for(int i=0;i<5;i++){
       printf("%d ",a[i]);
    }
    return 0;
}

   
