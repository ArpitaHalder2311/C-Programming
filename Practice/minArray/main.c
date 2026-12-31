#include<stdio.h>
#include<limits.h>
  int main(){
  int n;
     printf("Enter the index num:");
     scanf("%d",&n);
  int arr[n];
             for(int i=0; i<=n-1;i++){
               printf("%d index:",i);
               scanf("%d",&arr[i]);
             }
printf("Array:");
for(int i=0; i<=n-1;i++){
printf("%d ",arr[i]);
}
int min=INT_MAX;
for(int i=0; i<=n-1;i++){
    if(min>arr[i]){
    min=arr[i];
    }
}
printf("\nmin is %d",min);
return 0;
  }
