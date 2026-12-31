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
int max=INT_MIN;
for(int i=0; i<=n-1;i++){
    if(max<arr[i]){
    max=arr[i];
    }
}
printf("\nmax is %d",max);
return 0;
  }
