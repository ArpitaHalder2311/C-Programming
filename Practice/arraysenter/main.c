#include<stdio.h>
int main(){
    int a;
        printf("Enter the size of array:");
        scanf("%d",a);
    int arr[a];
        for(int i=0;i<=a-1;i++){
           printf("Enter the index %d value:",i);
           scanf("%d",&arr[i]);
        }
        printf("Array:");
        for(int i=0;i<=a-1;i++){
          printf("%d ",arr[i]);
        }
    return 0;
}
