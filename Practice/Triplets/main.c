#include<stdio.h>

int main(){
    int a;
    printf("Enter the number:");
    scanf("%d",a);
    int arr[a];
   for(int i=0;i<=a-1;i++){
     printf("Enter the number %d:",i+1);
     scanf("%d",&arr[i]);
   /*int min=arr[0];
   if(min>arr[i])
    min=arr[i];
    printf("%d",min);*/
   }
    return 0;
}

//3 5 1 8 4 2