#include<stdio.h>

int main(){
   int a;
        printf("Enter the size of array:");
        scanf("%d",&a);
    int arr[a];
        for(int i=0;i<=a-1;i++){
           printf("\nEnter the index %d value:",i);
           scanf("%d",&arr[i]);
        }
        printf("Array:");
        for(int i=0;i<=a-1;i++){
          printf("%d ",arr[i]);
        }
       
   
    int totalpair=0;
    int x=10; //given value
      for(int i=0;i<=a-1;i++){
         for(int j=i+1;j<=a-1;j++){
            if(arr[i]+arr[j]==x){
             totalpair++;
             printf("(%d,%d)",arr[i],arr[j]);
          }
         }  
        }
      printf("\ntotalpair=%d",totalpair);
    return 0;
}
