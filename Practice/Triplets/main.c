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
    int totaltriplets=0;
    int x=12; //given value
      for(int i=0;i<=a-1;i++){
         for(int j=i+1;j<=a-1;j++){
          for(int k=j+1;k<=a-1;k++){
            if(arr[i]+arr[j]+arr[k]==x){
             totaltriplets++;
             printf("(%d,%d,%d)\n",arr[i],arr[j],arr[k]);
          }
         }  
        }
      }
      printf("totaltriplets=%d",totaltriplets);
    return 0;
}

