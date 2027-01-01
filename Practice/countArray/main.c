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
int count=0,v=4;
for(int i=0; i<=n-1;i++){
    if(v<arr[i])
   count++;
}
printf("\ncount is %d",count);
return 0;
 
}
